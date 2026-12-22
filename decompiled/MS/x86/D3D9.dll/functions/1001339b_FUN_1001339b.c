/*
 * FUN_1001339b at 1001339b
 * bool __thiscall FUN_1001339b(void * this, undefined4 param_1)
 * Address ranges: 1001339b-100133d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1001339b(void *this,undefined4 param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x60))
                    (param_1,*(undefined4 *)((int)this + 0x7c),*(undefined4 *)((int)this + 0x10),
                     *(undefined4 *)((int)this + 0xc),*(undefined4 *)((int)this + 0xa8),
                     *(undefined4 *)((int)this + 0xac),*(char *)((int)this + 0xb5) == '\0');
  return cVar1 != '\0';
}

