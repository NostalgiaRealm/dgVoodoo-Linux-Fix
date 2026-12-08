/*
 * FUN_1004ac75 at 1004ac75
 * undefined4 * __thiscall FUN_1004ac75(void * this, int param_1, undefined4 param_2, int param_3)
 * Address ranges: 1004ac75-1004acdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004ac75(void *this,int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = *(int *)((int)this + 4);
  if (param_3 == 1) {
    iVar4 = iVar1 + 0x1a10;
  }
  else if (param_3 == 2) {
    iVar4 = iVar1 + 0x1a70;
  }
  else {
    if (param_3 != 3) goto LAB_1004acb2;
    iVar4 = iVar1 + 0x1ad0;
  }
  iVar4 = iVar4 + param_1 * 0x1700;
LAB_1004acb2:
  puVar2 = FUN_100391a1(-(uint)(iVar1 != 0) & iVar1 + 0x520U,param_1,iVar4,param_2,0);
  puVar3 = puVar2 + 0xe;
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}

