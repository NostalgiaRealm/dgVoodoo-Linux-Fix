/*
 * FUN_1008f3bc at 1008f3bc
 * undefined __thiscall FUN_1008f3bc(void * this, undefined4 * param_1, int param_2)
 * Address ranges: 1008f3bc-1008f3f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008f3bc(void *this,undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2 * 0xc18;
  uVar1 = *(undefined4 *)(iVar4 + 0x10ccc + (int)this);
  *param_1 = *(undefined4 *)(iVar4 + 0x10cc8 + (int)this);
  uVar2 = *(undefined4 *)(iVar4 + 0x10cd0 + (int)this);
  uVar3 = *(undefined4 *)(iVar4 + 0x10cd4 + (int)this);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}

