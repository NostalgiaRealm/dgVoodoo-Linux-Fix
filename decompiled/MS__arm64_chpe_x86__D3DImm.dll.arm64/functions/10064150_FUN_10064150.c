/*
 * FUN_10064150 at 10064150
 * undefined FUN_10064150(void)
 * Address ranges: 10064150-100641ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10064150(undefined4 param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = 0x80070057;
  if ((param_2 != (undefined8 *)0x0) && (param_3 != 0)) {
    FUN_100121a0(&local_70,param_3);
    param_2[1] = uStack_68;
    *param_2 = local_70;
    param_2[3] = uStack_58;
    param_2[2] = uStack_60;
    param_2[5] = uStack_48;
    param_2[4] = local_50;
    param_2[7] = uStack_38;
    param_2[6] = uStack_40;
    FUN_10061f00(param_1,param_2,param_2);
    uVar2 = 0;
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

