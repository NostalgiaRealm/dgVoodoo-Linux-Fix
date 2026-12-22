/*
 * Concurrency::details::InternalContextBase::`scalar_deleting_destructor' at 1003877a
 * void * __thiscall `scalar_deleting_destructor'(InternalContextBase * this, uint param_1)
 * Address ranges: 1003877a-1003879e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Library Function - Single Match  public: virtual void * __thiscall Concurrency::details::InternalContextBase::`scalar deleting destructor'(unsigned int)  Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall Concurrency::details::InternalContextBase::`scalar deleting
   destructor'(unsigned int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall
Concurrency::details::InternalContextBase::_scalar_deleting_destructor_
          (InternalContextBase *this,uint param_1)

{
  FUN_1003879f((undefined4 *)this);
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

