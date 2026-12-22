/*
 * FUN_1001aea0 at 1001aea0
 * undefined FUN_1001aea0(void)
 * Address ranges: 1001aea0-1001b037
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001aea0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 extraout_x1;
  ulonglong extraout_x13;
  ulonglong local_40 [2];
  
  FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 0x12),0xe4,0,0,1,0);
  uVar6 = FUN_10016b38(param_1,extraout_x1,0xffffffff,1);
  local_40[0] = uVar6;
  FUN_100024a0(param_2,0x500200100700,uVar6 & 0xffffffff,extraout_x13 & 0xffffffff,0,0);
  FUN_100024a0(param_2,0x20810200012010,uVar6 & 0xffffffff,0xffffffff,0,
               1 << (ulonglong)(*(uint *)(param_3 + 0xc) & 3));
  FUN_10016c48(param_1,param_2,local_40);
  FUN_1001bee0(param_1,param_2,0);
  uVar2 = 0x750100030000;
  if (*(char *)(param_3 + 1) == '\0') {
    uVar2 = 0x740100030000;
  }
  FUN_100024a0(param_2,uVar2,0xffffffff,0xffffffff,0,0);
  piVar1 = param_2 + 1;
  iVar3 = *param_2;
  iVar4 = *piVar1;
  FUN_100024a0(param_2,0xe80100010000,0xffffffff,0xffffffff,0,0);
  iVar5 = FUN_1001a0e8(param_1,*(undefined2 *)(param_3 + 0x10));
  local_40[0] = CONCAT44(local_40[0]._4_4_,
                         *piVar1 - *param_2 | (uint)(*(char *)(param_1 + 0x1ec) != '\0') << 0x1f);
  FUN_10007a20(iVar5 + 4,local_40);
  *(char *)(*param_2 + (iVar4 - iVar3) + -1) =
       ((char)*piVar1 - (char)*param_2) - (char)(iVar4 - iVar3);
  return;
}

