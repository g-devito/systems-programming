# Progress

My path through the [Open Systems Engineering Roadmap](https://oser.cc/): Foundation, then Networking, then OS and Kernels.
Full text: [systems-engineering-roadmap.md](docs/systems-engineering-roadmap.md). To tick a box, change `[ ]` to `[x]`.

## 0 · Toolchain checkpoint

- [ ] Set up your environment
- [ ] Run a program from the shell
- [ ] Follow an environment variable
- [ ] Compile and link
- [ ] Read compiler diagnostics
- [ ] Step through a bug
- [ ] Automate the build
- [ ] Save a working version with Git

## 1 · Foundation (74 exercises)

### Unix command-line utilities in C

- [ ] Exercise 1 · Implement `echo` using `argc` and `argv` in C
- [ ] Exercise 2 · Write regression tests and debug the `say` command
- [ ] Exercise 3 · Implement `cat` with standard input and output
- [ ] Exercise 4 · Implement `wc` with a word-counting state machine
- [ ] Exercise 5 · Implement `hexdump` with hexadecimal byte formatting
- [ ] Exercise 6 · Implement `head` with buffered file input
- [ ] Exercise 7 · Implement `cp` with POSIX file descriptors
- [ ] Exercise 8 · Implement literal substring matching for `grep`
- [ ] Final project · Combine seven Unix commands with a function pointer table

### C library for byte buffers and text parsing

- [ ] Exercise 1 · Implement a resizable byte array in C
- [ ] Exercise 2 · Read arbitrary-length lines with a growable buffer
- [ ] Exercise 3 · Split delimited text into zero-copy field views
- [ ] Exercise 4 · Find the most delimiters in a fixed-size sliding window
- [ ] Exercise 5 · Load a shared library at runtime with `dlopen` · Optional
- [ ] Final project · Package `libbytes` and link a text-processing client

### Least recently used (LRU) cache in C

- [ ] Exercise 1 · Reorder a playlist with an intrusive linked list
- [ ] Exercise 2 · Count word frequencies with a hash table
- [ ] Exercise 3 · Allocate and reuse record slots with a bitmap
- [ ] Exercise 4 · Index cache entries with linear probing
- [ ] Final project · Combine a hash table and a recency list for LRU eviction

### Unix shell with pipelines and job control

- [ ] Exercise 1 · Launch and wait for a child process with `fork` and `exec`
- [ ] Exercise 2 · Redirect file descriptors with `dup2`
- [ ] Exercise 3 · Connect two child processes with a Unix pipe
- [ ] Exercise 4 · Parse shell commands, pipelines and redirections
- [ ] Exercise 5 · Implement shell built-ins for directories and environment variables
- [ ] Exercise 6 · Implement foreground and background job control · Optional
- [ ] Exercise 7 · Inspect ELF loading and process memory maps on Linux
- [ ] Exercise 8 · Trace directory enumeration and path lookup in `ls` · Optional
- [ ] Exercise 9 · Build a shell syntax tree from postfix tokens · Optional
- [ ] Final project · Combine shell built-ins, redirection and pipelines in `msh`

### Memory allocator library in C

- [ ] Exercise 1 · Implement aligned allocation and deallocation
- [ ] Exercise 2 · Implement a bump allocator with arena reset
- [ ] Exercise 3 · Implement a fixed-size object pool with a free list
- [ ] Exercise 4 · Implement a first-fit allocator with block coalescing
- [ ] Exercise 5 · Build a polymorphic allocator interface with function pointers
- [ ] Final project · Build a word index with arena, pool and free-list allocators

### Virtual memory and page replacement simulator

- [ ] Exercise 1 · Trace CPU loads and memory access patterns
- [ ] Exercise 2 · Implement two-level page table translation
- [ ] Exercise 3 · Cache address translations in a simulated TLB
- [ ] Exercise 4 · Measure page faults and copy-on-write after `fork`
- [ ] Exercise 5 · Compare FIFO and Clock page replacement
- [ ] Exercise 6 · Implement virtual memory range lookup and updates
- [ ] Exercise 7 · Index virtual memory regions with a red-black tree · Optional
- [ ] Final project · Simulate address translation, page faults and eviction

### Local publish-subscribe message broker

- [ ] Exercise 1 · Control a worker process with POSIX signals
- [ ] Exercise 2 · Exchange a record through POSIX shared memory
- [ ] Exercise 3 · Exchange messages over Unix domain sockets
- [ ] Exercise 4 · Synchronize a shared ring buffer with semaphores
- [ ] Final project · Route local messages by topic and handle slow subscribers

### C++ resource management and binary record library

- [ ] Exercise 1 · Manage a file descriptor with a C++ RAII wrapper
- [ ] Exercise 2 · Transfer byte buffer ownership with C++ move semantics
- [ ] Exercise 3 · Read a memory-mapped file through a bounded view
- [ ] Exercise 4 · Parse length-prefixed binary records with C++ templates
- [ ] Exercise 5 · Switch between file and memory sources with virtual dispatch
- [ ] Exercise 6 · Replace a record source with strong exception safety
- [ ] Exercise 7 · Compare C++ templates and `std::function` for record visitors · Optional
- [ ] Final project · Package `librecords` and call C code from C++

### Parallel file search engine in C++

- [ ] Exercise 1 · Reverse input lines with `std::string` and `std::vector`
- [ ] Exercise 2 · Search a text file with C++ streams and predicates
- [ ] Exercise 3 · Implement a fixed-capacity circular queue with C++ templates
- [ ] Exercise 4 · Compare mutexes and atomic counters across threads
- [ ] Exercise 5 · Synchronize a bounded work queue with condition variables
- [ ] Exercise 6 · Compare mutexes and reader-writer locks on a shared index · Optional
- [ ] Exercise 7 · Implement a single-producer, single-consumer ring with atomics · Optional
- [ ] Exercise 8 · Find approximate word matches with edit distance · Optional
- [ ] Exercise 9 · Compare mutex and lock-free multi-producer queues · Optional
- [ ] Final project · Search files in parallel with a worker pool and bounded queues

### Multi-client TCP echo server with message framing

- [ ] Exercise 1 · Connect a TCP client and server over loopback
- [ ] Exercise 2 · Implement a single-client TCP echo server
- [ ] Exercise 3 · Encode length-prefixed messages in network byte order
- [ ] Exercise 4 · Decode partial and consecutive length-prefixed frames
- [ ] Exercise 5 · Upload a file over TCP and receive a reply after half-close
- [ ] Exercise 6 · Implement a nonblocking TCP relay with `poll` and backpressure
- [ ] Final project · Multiplex framed TCP echo clients with `poll`

## 2 · Networking (28 exercises)

### Reliable file transfer over UDP

- [ ] Exercise 1 · Implement a UDP datagram echo service
- [ ] Exercise 2 · Encode DNS address queries and parse UDP replies
- [ ] Exercise 3 · Simulate UDP loss, delay and reordering with a relay
- [ ] Exercise 4 · Implement stop-and-wait retransmission with acknowledgements
- [ ] Exercise 5 · Simulate a sliding window with selective retransmission
- [ ] Final project · Transfer files over UDP with a sliding window and retransmissions

### Offline packet capture and flow analyzer

- [ ] Exercise 1 · Decode Ethernet and ARP records from a packet capture
- [ ] Exercise 2 · Validate IPv4 headers and select routes by longest prefix
- [ ] Exercise 3 · Group TCP and UDP packets into flows
- [ ] Exercise 4 · Reconstruct TCP byte ranges and retransmissions
- [ ] Exercise 5 · Find reachable hosts and shortest paths with DFS and BFS
- [ ] Exercise 6 · Compute least-cost routes with Dijkstra’s algorithm
- [ ] Exercise 7 · Track host connectivity with union-find · Optional
- [ ] Final project · Reconstruct network flows and protocol timelines from packet captures

### Event-driven HTTP/1.1 file server

- [ ] Exercise 1 · Parse incremental HTTP/1.1 requests
- [ ] Exercise 2 · Generate HTTP responses for file requests
- [ ] Exercise 3 · Compare level-triggered and edge-triggered `epoll`
- [ ] Exercise 4 · Schedule connection deadlines with a min-heap and `timerfd`
- [ ] Exercise 5 · Deliver worker results to an event loop with `eventfd`
- [ ] Exercise 6 · Verify an HTTPS server certificate and hostname · Optional
- [ ] Final project · Serve HTTP files with an event loop and worker threads

### Linux process, TCP and scheduler monitor

- [ ] Exercise 1 · Sample Linux process CPU, memory and context switches
- [ ] Exercise 2 · Measure TCP socket queues under receiver load
- [ ] Exercise 3 · Trace scheduler wakeups and build a latency histogram
- [ ] Exercise 4 · Simulate network receive interrupts and NAPI polling · Optional
- [ ] Exercise 5 · Trace Linux network interrupts, softirqs and NAPI · Optional
- [ ] Exercise 6 · Compare insertion sort, merge sort and quicksort on scheduler traces
- [ ] Final project · Correlate process samples, TCP queues and scheduler latency

## 3 · OS and Kernels (35 exercises)

### CPU scheduling policy simulator

- [ ] Exercise 1 · Simulate first-come, first-served and round-robin scheduling
- [ ] Exercise 2 · Simulate multilevel feedback queue scheduling
- [ ] Exercise 3 · Measure Linux scheduler wakeup latency under CPU contention
- [ ] Exercise 4 · Simulate priority inversion and priority inheritance
- [ ] Final project · Compare round-robin and feedback queue scheduling on task traces

### Process monitoring and scheduling in xv6

- [ ] Exercise 1 · Trace xv6 boot and shell startup in QEMU
- [ ] Exercise 2 · Add a per-process system call counter to xv6
- [ ] Exercise 3 · Map a read-only process ID page into xv6 user space
- [ ] Exercise 4 · Implement weighted CPU scheduling in xv6
- [ ] Exercise 5 · Trace pipe blocking and wakeups in xv6
- [ ] Exercise 6 · Inspect Linux namespaces and cgroup resource limits · Optional
- [ ] Final project · Monitor process dispatches and sleeps under two xv6 schedulers

### Buddy and slab allocator simulator

- [ ] Exercise 1 · Track physical page allocation with a bitmap
- [ ] Exercise 2 · Implement buddy allocation for contiguous pages
- [ ] Exercise 3 · Implement a slab cache for fixed-size objects
- [ ] Final project · Combine buddy page allocation with slab object caches

### Block-based filesystem in a disk image

- [ ] Exercise 1 · Identify hard links by walking a directory tree
- [ ] Exercise 2 · Compare buffered file copying with memory-mapped copying
- [ ] Exercise 3 · Implement block I/O on a disk image
- [ ] Exercise 4 · Map directory entries to inodes and data blocks
- [ ] Final project · Implement file storage and hard links in a disk image

### Linux character device for system status snapshots

- [ ] Exercise 1 · Build, load and unload a Linux kernel module
- [ ] Exercise 2 · Manage dynamically allocated records in a Linux kernel list
- [ ] Exercise 3 · Implement a read-only Linux character device
- [ ] Final project · Expose per-open status snapshots through a Linux device

### Linux character driver with a shared byte queue

- [ ] Exercise 1 · Implement device reads and writes for a single message
- [ ] Exercise 2 · Implement blocking reads and polling with kernel wait queues
- [ ] Exercise 3 · Cancel delayed kernel work during module removal
- [ ] Final project · Integrate blocking I/O, polling and a kernel byte queue

### Linux kernel patch for per-CPU statistics

- [ ] Exercise 1 · Build and boot an ARM64 Linux kernel in QEMU
- [ ] Exercise 2 · Trace ARM64 exceptions and interrupts in QEMU · Optional
- [ ] Exercise 3 · Read Linux CPU time counters from procfs
- [ ] Exercise 4 · Generate a procfs report with `seq_file`
- [ ] Exercise 5 · Compute a rebuild order from a dependency graph
- [ ] Final project · Add a per-CPU procfs report to Linux and prepare a patch series

## Beyond the roadmap

- [ ] Get patches merged into an open source C or C++ project
- [ ] Take one final project further (for example `tinyhttp`): benchmarks, fuzzing, write-up
- [ ] Learn eBPF

---
Exercise titles from [OSER](https://oser.cc/), © 2026 Gabriel Sampson and OSER contributors, [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/).
