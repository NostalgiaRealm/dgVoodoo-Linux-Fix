/*
 * FUN_1000f4aa at 1000f4aa
 * bool __thiscall FUN_1000f4aa(void * this, undefined4 param_1)
 * Address ranges: 1000f4aa-1000f4e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1000f4aa(void *this,undefined4 param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x60))
                    (param_1,*(undefined4 *)((int)this + 0x7c),*(undefined4 *)((int)this + 0x10),
                     *(undefined4 *)((int)this + 0xc),*(undefined4 *)((int)this + 0xa8),
                     *(undefined4 *)((int)this + 0xac),*(char *)((int)this + 0xb5) == '\0');
  return cVar1 != '\0';
}

