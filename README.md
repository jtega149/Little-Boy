# Little Boy

Little Boy is an inference engine built entirely from scratch. This repository serves as a detailed explanation of the architecture behind the engine, to help others learn more about how LLM's are handled at the hardware level.

## Architecture of project

![Architecture Diagram](assets/Architecture.png)

**The GO router**:
1. accepts requests
2. picks a worker
3. streams tokens back to client

Extra:
- handle health checks
- handle timeouts
- handle retries and admission control

**C++ Engine (inference layer)**:
1. tokenizes
2. schedules batches
3. manage KV cache
4. run model
5. report load (ex: queue depth, free cache blocks)

Things system should be able to handle or do:
- Cancellation: If a client disconnects, router should be able to tell the worker so it stops generating, and also free the requests cache blocks if any
- Retries: Once we've partially streamed an output, a retry may require us returning an error or something
- (Optional) Prefix-aware routing: hash a prefix of the prompt (ideally a common system prompt) and cache tokens produced from the prefix, so that later requests with the same prefix can just skip generating the tokens for this entirely and just produce the tokens for the new parts of the query



## Generate build instructions & build

```bash
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release && cmake --build build
```