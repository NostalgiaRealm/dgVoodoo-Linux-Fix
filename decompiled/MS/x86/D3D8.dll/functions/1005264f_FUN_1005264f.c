/*
 * FUN_1005264f at 1005264f
 * int __stdcall FUN_1005264f(uint param_1, int param_2, undefined4 * param_3)
 * Address ranges: 1005264f-1005270a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005264f(uint param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = param_3;
  iVar3 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3 = (undefined4 *)0x0;
  uVar2 = param_1;
  iVar5 = param_2;
  while (iVar5 != 0) {
    uVar4 = *(int *)(&DAT_100b3be8 + iVar5 * 4) - (int)param_3;
    param_3 = (undefined4 *)0x0;
    if (uVar2 < uVar4) {
      param_3 = (undefined4 *)0x0;
      uVar2 = uVar2 & 0xfffffffe;
      if (2 < uVar2) {
        param_3 = (undefined4 *)(uVar2 - 2);
        puVar1[iVar3 * 4 + 2] = puVar1[iVar3 * 4 + 2] + uVar2;
      }
      iVar3 = iVar3 + 1;
      puVar1[iVar3 * 4] = param_2 - iVar5;
      puVar1[iVar3 * 4 + 1] = param_3;
      puVar1[iVar3 * 4 + 2] = 0;
      puVar1[iVar3 * 4 + 3] = 0;
      uVar2 = param_1;
    }
    else {
      puVar1[iVar3 * 4 + 2] = puVar1[iVar3 * 4 + 2] + uVar4;
      iVar5 = iVar5 + -1;
      uVar2 = uVar2 - uVar4;
    }
  }
  iVar3 = iVar3 + 1;
  if (iVar3 != 6) {
    puVar1[iVar3 * 4] = 0xffffffff;
    puVar1[iVar3 * 4 + 2] = 0xffffffff;
    puVar1[iVar3 * 4 + 1] = 0xffffffff;
  }
  return iVar3;
}

