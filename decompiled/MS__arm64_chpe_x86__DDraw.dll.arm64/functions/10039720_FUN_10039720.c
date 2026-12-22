/*
 * FUN_10039720 at 10039720
 * undefined FUN_10039720(void)
 * Address ranges: 10039720-1003994f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10039720(int param_1,undefined8 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *extraout_w11;
  bool bVar7;
  undefined8 local_70;
  int local_68;
  int iStack_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar2 = *(int *)(param_1 + 0xe4) * 0x230;
  bVar7 = false;
  if (param_3 == *(int *)(&DAT_100cd334 + iVar2) && *(int *)(&DAT_100cd334 + iVar2) != 0) {
    iVar3 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
    if (iVar3 == 0) {
      FUN_10001be0(0);
    }
    iVar3 = *(int *)(&DAT_100cd338 + iVar2);
    *(int *)(&DAT_100cd338 + iVar2) = iVar3 + -1;
    bVar7 = iVar3 + -1 == 0;
    if (bVar7) {
      iVar3 = *(int *)(&DAT_100cd330 + iVar2);
      puVar5 = (undefined4 *)(iVar3 + 0x50);
      (*(code *)PTR_FUN_100c9058)(param_3,*puVar5);
      *puVar5 = 0;
      (*(code *)PTR_FUN_100c901c)(param_3);
      *(undefined1 *)(iVar3 + 0x65) = 1;
      *(undefined4 *)(&DAT_100cd334 + iVar2) = 0;
    }
    *param_4 = 1;
    (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  }
  if (*param_4 == 1) {
    iVar2 = *(int *)(&DAT_100cd330 + *(int *)(param_1 + 0xe4) * 0x230);
    (*(code *)PTR_FUN_100c902c)();
    local_70 = 0;
    puVar5 = (undefined4 *)(iVar2 + 0x60);
    puVar6 = (undefined4 *)(iVar2 + 0x5c);
    local_68 = *(int *)(iVar2 + 0x1c) + -1;
    iStack_64 = *(int *)(iVar2 + 0x20) + -1;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4,0,0,*puVar6,*puVar5,&local_70);
    local_5c = 0;
    *(undefined1 *)(iVar2 + 0x65) = 0;
    iVar3 = *(int *)(iVar2 + 4);
    local_60 = *(undefined4 *)(iVar2 + 0x6c);
    local_54 = FUN_1009aeb0(iVar3 + 4);
    local_50 = 0x200000002;
    uStack_48 = 0;
    piVar1 = (int *)0x0;
    if (iVar2 != 0) {
      piVar1 = (int *)(iVar2 + 4);
    }
    local_70 = CONCAT44(*(int *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x70));
    local_68 = *(undefined4 *)(iVar2 + 0x74);
    iStack_64 = *(int *)(iVar2 + 0x20);
    FUN_10006b78(*(undefined4 *)(iVar2 + 0x68),&local_60,iVar3,piVar1,0,0,0,0,iVar2 + 0x78);
  }
  return bVar7;
}

