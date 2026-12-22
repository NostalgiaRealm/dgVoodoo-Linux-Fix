/*
 * Concurrency::details::VirtualProcessor::`scalar_deleting_destructor' at 1000f0ec
 * void * __thiscall `scalar_deleting_destructor'(VirtualProcessor * this, uint param_1)
 * Address ranges: 1000f0ec-1000f110
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Library Function - Single Match  public: virtual void * __thiscall Concurrency::details::VirtualProcessor::`scalar deleting destructor'(unsigned int)  Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall Concurrency::details::VirtualProcessor::`scalar deleting
   destructor'(unsigned int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall
Concurrency::details::VirtualProcessor::_scalar_deleting_destructor_
          (VirtualProcessor *this,uint param_1)

{
  FUN_1000f111((undefined4 *)this);
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

