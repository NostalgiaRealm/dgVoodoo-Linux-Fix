/*
 * FUN_100ff4d0 at 100ff4d0
 * undefined FUN_100ff4d0(void)
 * Address ranges: 100ff4d0-100ff5ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ff4d0(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = *param_2;
  uVar8 = 0;
  if (uVar1 != 0) {
    uVar6 = 0;
    uVar5 = uVar1;
    do {
      uVar8 = uVar5 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar8 * 0x238);
      uVar4 = uVar8;
      if (uVar7 <= (ulonglong)(longlong)iVar2) {
        if ((ulonglong)(longlong)iVar2 <= uVar7) break;
        uVar6 = uVar8 + 1;
        uVar8 = uVar6;
        uVar4 = uVar5;
      }
      uVar5 = uVar4;
    } while (uVar5 != uVar6);
  }
  if ((uVar8 == uVar1) ||
     (plVar3 = (longlong *)(*(int *)(param_1 + 4) + uVar8 * 0x238), *plVar3 != (longlong)iVar2)) {
    FUN_100ff728(param_1,uVar8,iVar2,param_2,param_3);
  }
  else {
    FUN_10156540(plVar3 + 2,param_3,0x228);
  }
  return *(int *)(param_1 + 4) + uVar8 * 0x238 + 8;
}

