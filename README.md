# Systems programming

My solutions for the [Open Systems Engineering Roadmap](https://oser.cc/) (OSER):
systems programming learned through practical projects, mostly in C.

## Roadmap

1. **Foundation** (in order)
   - C and data structures: Unix utilities, byte buffers, LRU cache
   - Processes, memory and IPC: shell, allocators, virtual memory, pub/sub broker
   - C++, concurrency and TCP: binary records, parallel search, echo server
2. **Specializations**: OS and kernels, networking, distributed systems, performance,
   computer architecture, languages and runtimes, databases

My path and checklist: [PROGRESS.md](docs/PROGRESS.md).

## Layout

One directory per roadmap project, one subdirectory per exercise, added as I get there:

```
dev_toolchain/            environment checkpoint
foundations/utils/say/    first two exercises
```

## Build

```
cd foundations/utils/say && make test
```

## Credits

Exercises come from [OSER](https://github.com/sampsn/oser) by Gabriel Sampson and
contributors, [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/). [docs/](docs/) holds an
unmodified copy of the roadmap; linked third-party material keeps its own terms. The code here is my own.
