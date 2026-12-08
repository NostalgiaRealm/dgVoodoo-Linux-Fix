/*
 * FUN_1003a23e at 1003a23e
 * undefined __thiscall FUN_1003a23e(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * Address ranges: 1003a23e-1003a293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1003a23e(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + param_1 * 0x10) = param_2;
  *(undefined4 *)(iVar1 + 4 + param_1 * 0x10) = param_3;
  *(undefined4 *)(*(int *)this + 8 + param_1 * 0x10) = *param_4;
  puVar2 = (undefined4 *)FUN_1004f8df(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
  }
  *(undefined4 **)(*(int *)this + 0xc + param_1 * 0x10) = puVar2;
  return;
}

