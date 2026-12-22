/*
 * FUN_1001e268 at 1001e268
 * undefined FUN_1001e268(void)
 * Address ranges: 1001e268-1001e4f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001e268(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  code *extraout_w11;
  undefined4 local_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  piVar1 = (int *)(param_1 + 4);
  iVar7 = *(int *)(*(int *)(*piVar1 + 4) + 0x3f);
  if (iVar7 == 0) {
    iVar7 = FUN_10029360(*piVar1 + 0xc);
  }
  *(int *)(param_1 + 0x28) = iVar7;
  uVar9 = FUN_1001d4e0(param_1,param_1);
  if ((uVar9 & 1) == 0) {
    return 0;
  }
  iVar7 = *piVar1;
  local_80 = *(undefined4 *)(iVar7 + 0xa0);
  uStack_7c = *(undefined4 *)(iVar7 + 0xa4);
  local_50 = *(undefined8 *)(iVar7 + 0xa0);
  iStack_78 = *(int *)(param_1 + 0x28);
  puVar2 = (uint *)(iVar7 + 0x98);
  uStack_74 = *puVar2;
  local_70 = *(undefined4 *)(iVar7 + 0x9c);
  if ((*(char *)(iVar7 + 0xe1) == '\0') || (local_6c = 0x400, 0x3ff < *puVar2)) {
    local_6c = *puVar2;
  }
  puVar2 = (uint *)(iVar7 + 0xd4);
  uStack_68 = 0;
  uVar3 = *puVar2;
  if ((0xc < uVar3) || ((0x1248U >> (ulonglong)(uVar3 & 0x1f) & 1) == 0)) {
    if ((uVar3 < 0xe) && ((0x2490U >> (ulonglong)(uVar3 & 0x1f) & 1) != 0)) {
      local_64 = 2;
      goto LAB_1001e374;
    }
    if ((uVar3 < 0xf) && ((0x4920U >> (ulonglong)(uVar3 & 0x1f) & 1) != 0)) {
      local_64 = 6;
      goto LAB_1001e374;
    }
  }
  local_64 = 0;
LAB_1001e374:
  local_60 = 6;
  uStack_48 = CONCAT44(uStack_74,iStack_78);
  uStack_40 = CONCAT44(local_6c,local_70);
  uStack_5c = *(undefined4 *)(&DAT_100aa290 + *puVar2 * 4);
  uStack_38 = 0;
  local_58 = CONCAT31(local_58._1_3_,*(undefined1 *)(*(int *)(iVar7 + 4) + 0x54));
  local_28 = local_58;
  uStack_34 = 7;
  local_30 = 8;
  if ((*puVar2 < 0xf) && ((0x4920U >> (ulonglong)(*puVar2 & 0x1f) & 1) != 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  uStack_2c = 8;
  if (!bVar4) {
    uStack_2c = 0xf;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar5 = (*extraout_w11)(param_1,&local_80,&local_50);
  iVar7 = *piVar1;
  if (cVar5 == '\0') {
    FUN_1007bff8(*(undefined4 *)(iVar7 + 0x2b14),*(undefined4 *)(iVar7 + 0x94),param_1);
    *(undefined4 *)(param_1 + 8) = 0;
    return 0;
  }
  FUN_1001fc28(param_1,iVar7 + 0x1310,1);
  uVar6 = FUN_1001e708(param_1);
  *(undefined1 *)(param_1 + 0x126) = uVar6;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x124) = 0;
  DAT_100b4af0 = param_1;
  uVar8 = (*(code *)PTR_FUN_100b2008)(1,FUN_1001dec0);
  *(undefined4 *)(param_1 + 0x130) = uVar8;
  FUN_1007add0(*(undefined4 *)(*piVar1 + 0x2b14),param_1);
  return 1;
}

