/*
 * FUN_10034000 at 10034000
 * undefined FUN_10034000(void)
 * Address ranges: 10034000-100340af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10034000(int param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x315c) + 8);
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  local_30 = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x315c) + 4) + 0x295c) + 0x4a0;
  uVar3 = (*(code *)PTR_FUN_100a703c)(iVar1);
  FUN_10070ed0(uVar3,uVar2,&local_50,0);
  (*(code *)PTR_FUN_100a7090)(iVar1);
  param_2[5] = uStack_28;
  param_2[4] = local_30;
  param_2[3] = uStack_38;
  param_2[2] = uStack_40;
  param_2[1] = uStack_48;
  *param_2 = local_50;
  return 1;
}

