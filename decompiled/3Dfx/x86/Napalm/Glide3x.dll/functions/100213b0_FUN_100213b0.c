/*
 * FUN_100213b0 at 100213b0
 * undefined4 * __thiscall FUN_100213b0(void * this, undefined4 param_1)
 * Address ranges: 100213b0-1002143a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100213b0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_1001065c(this,param_1);
  *(undefined4 *)((int)this + 0x138) = param_1;
  *(undefined ***)this = &PTR_grErrorSetCallback_1005934c;
  iVar2 = 7;
  puVar3 = (undefined4 *)((int)this + 0x1c0);
  do {
    puVar4 = puVar3;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + 0x41;
  } while (iVar2 != 0);
  *(undefined4 *)((int)this + 0x8cc) = 0;
  *(undefined4 *)((int)this + 0x8d0) = 0;
  FUN_10056aff((int *)((int)this + 0x13c),0,0x71c);
  FUN_10056aff((int *)((int)this + 0x858),0,0x5c);
  *(undefined4 *)((int)this + 0x8b4) = 0;
  *(undefined4 *)((int)this + 0x8b8) = 0;
  *(undefined4 *)((int)this + 0x8bc) = 0;
  *(undefined4 *)((int)this + 0x8c0) = 0;
  *(undefined4 *)((int)this + 0x8c4) = 0;
  *(undefined4 *)((int)this + 0x8c8) = 0;
  return this;
}

