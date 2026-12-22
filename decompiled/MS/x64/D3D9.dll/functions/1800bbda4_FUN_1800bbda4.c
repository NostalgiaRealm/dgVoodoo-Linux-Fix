/*
 * FUN_1800bbda4 at 1800bbda4
 * ulonglong __fastcall FUN_1800bbda4(longlong param_1, int param_2, undefined8 * param_3)
 * Address ranges: 1800bbda4-1800bc005
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bbda4(longlong param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  BOOL BVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar3 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar3 = true;
    BVar4 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar4 == 0) {
      FUN_1800045fc(0);
    }
  }
  uVar9 = 0x8876086c;
  if (0xc < param_2) {
    if ((((param_2 != 0xd) && (param_2 != 0xe)) && (param_2 != 0xf)) &&
       (((param_2 != 0x10 && (param_2 != 0x11)) && (param_2 != 0x12)))) goto LAB_1800bbfda;
LAB_1800bbfd5:
    uVar9 = 0x8876086a;
    goto LAB_1800bbfda;
  }
  if (param_2 == 0xc) {
LAB_1800bbe43:
    if (1 < param_2 - 0xbU) goto LAB_1800bbfd5;
  }
  else {
    if (((param_2 != 4) && (param_2 != 5)) &&
       (((param_2 != 6 && (((param_2 != 8 && (param_2 != 9)) && (param_2 != 10)))) &&
        (param_2 != 0xb)))) goto LAB_1800bbfda;
    if (2 < param_2 - 8U) goto LAB_1800bbe43;
  }
  if (param_3 == (undefined8 *)0x0) {
    uVar9 = 0;
    goto LAB_1800bbfda;
  }
  uVar2 = *(undefined8 *)(param_1 + -0x5998);
  puVar5 = (undefined8 *)FUN_1800f9ccc(0x48);
  if (puVar5 == (undefined8 *)0x0) {
    uVar9 = 0x8007000e;
    goto LAB_1800bbfda;
  }
  puVar5[1] = 0;
  puVar5[2] = puVar5;
  *puVar5 = &PTR_FUN_180102d18;
  puVar5[3] = param_1 + -0x6838;
  *(int *)(puVar5 + 4) = param_2;
  puVar5[5] = uVar2;
  puVar5[6] = 0;
  *(undefined2 *)(puVar5 + 8) = 1;
  puVar5[7] = 0;
  lVar6 = (**(code **)(*(longlong *)puVar5[5] + 0x30))
                    ((longlong *)puVar5[5],*(undefined4 *)(puVar5 + 4));
  puVar5[6] = lVar6;
  if (lVar6 == 0) {
    uVar9 = 0x8007000e;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x154);
    if (*(int *)(param_1 + 0x150) == iVar1) {
      uVar9 = 0x10;
      if (iVar1 != 0) {
        uVar9 = (ulonglong)(uint)(iVar1 * 2);
      }
      puVar7 = (undefined8 *)thunk_FUN_1800f9ccc(uVar9 * 8);
      if (puVar7 != (undefined8 *)0x0) {
        FUN_1800fa6b0(puVar7,*(undefined8 **)(param_1 + 0x148),
                      (ulonglong)*(uint *)(param_1 + 0x154) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x148));
        *(undefined8 **)(param_1 + 0x148) = puVar7;
        *(int *)(param_1 + 0x154) = (int)uVar9;
        goto LAB_1800bbf35;
      }
      uVar9 = 0x8007000e;
LAB_1800bbf6f:
      (**(code **)(*(longlong *)puVar5[6] + 8))();
      puVar5[6] = 0;
    }
    else {
LAB_1800bbf35:
      *(undefined8 **)(*(longlong *)(param_1 + 0x148) + (ulonglong)*(uint *)(param_1 + 0x150) * 8) =
           puVar5;
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
      uVar8 = FUN_1800bf2d8((longlong)puVar5,(longlong *)&DAT_1800fb740,param_3);
      uVar9 = uVar8 & 0xffffffff;
      if ((int)uVar8 < 0) {
        FUN_1800afaf4(param_1 + -0x6838,(longlong)puVar5);
        goto LAB_1800bbf6f;
      }
    }
    if (-1 < (int)uVar9) goto LAB_1800bbfda;
  }
  *puVar5 = &PTR_FUN_180102d18;
  FUN_1800f9cf0(puVar5);
LAB_1800bbfda:
  if (bVar3) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar9;
}

