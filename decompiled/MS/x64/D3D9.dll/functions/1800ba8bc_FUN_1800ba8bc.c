/*
 * FUN_1800ba8bc at 1800ba8bc
 * ulonglong __fastcall FUN_1800ba8bc(longlong param_1, uint param_2, uint param_3, uint param_4, uint param_5, undefined8 * param_6, longlong param_7)
 * Address ranges: 1800ba8bc-1800babcd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800ba8bc(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                       undefined8 *param_6,longlong param_7)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  BOOL BVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint local_res8;
  uint local_2a8 [3];
  uint local_29c;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar2 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar2 = true;
    BVar5 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar5 == 0) {
      FUN_1800045fc(0);
    }
  }
  uVar11 = 0;
  uVar12 = 0;
  local_res8 = 0;
  uVar6 = FUN_180002f78(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),
                        *(int *)(param_1 + -0x59d0),*(int *)(param_1 + -0x59b0),param_5,param_3,6,
                        100,0);
  uVar10 = uVar6 & 0xffffffff;
  if ((((-1 < (int)uVar6) && (uVar10 = 0x8876086c, param_2 != 0)) && (param_6 != (undefined8 *)0x0))
     && (((param_3 & 0x10) == 0 || ((*(byte *)(param_1 + -0x59c0) & 0x40) == 0)))) {
    *param_6 = 0;
    local_res8 = 0;
    uVar12 = uVar11;
    if ((param_5 == 0) &&
       ((*(int *)(param_1 + -0x59d0) == 1 &&
        (local_res8 = param_2,
        *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) <
        (ulonglong)param_2)))) {
      uVar10 = 0x8876017c;
    }
    else {
      uVar10 = 0;
      if ((param_4 != 0) &&
         ((cVar3 = FUN_180087cf4(param_4,'\x01',local_2a8), cVar3 != '\0' &&
          (uVar12 = local_29c, param_2 < local_29c)))) {
        uVar10 = 0x8876086c;
      }
    }
  }
  if (param_7 != 0) {
    uVar10 = 0x8876086c;
    goto LAB_1800bab9d;
  }
  if ((int)uVar10 < 0) goto LAB_1800bab9d;
  uVar10 = 0x8007000e;
  if ((*(int *)(param_1 + -0x59d0) == 3) || ((*(byte *)(param_1 + -0x59c0) & 0x20) != 0)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  puVar7 = FUN_1800ac574(param_1 + -0x6838,*(undefined8 *)(param_1 + -0x5998),param_2,param_3,
                         param_4,uVar12,param_5,uVar4);
  if (puVar7 == (undefined8 *)0x0) goto LAB_1800bab9d;
  uVar8 = FUN_1800182e8((longlong)puVar7);
  if ((char)uVar8 != '\0') {
    iVar1 = *(int *)(param_1 + -0x592c);
    if (*(int *)(param_1 + -0x5930) == iVar1) {
      uVar6 = 0x10;
      if (iVar1 != 0) {
        uVar6 = (ulonglong)(uint)(iVar1 * 2);
      }
      puVar9 = (undefined8 *)thunk_FUN_1800f9ccc(uVar6 * 8);
      if (puVar9 != (undefined8 *)0x0) {
        FUN_1800fa6b0(puVar9,*(undefined8 **)(param_1 + -0x5938),
                      (ulonglong)*(uint *)(param_1 + -0x592c) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + -0x5938));
        *(undefined8 **)(param_1 + -0x5938) = puVar9;
        *(int *)(param_1 + -0x592c) = (int)uVar6;
        goto LAB_1800bab0f;
      }
LAB_1800bab77:
      FUN_18001838c((longlong)puVar7);
    }
    else {
LAB_1800bab0f:
      *(undefined8 **)
       (*(longlong *)(param_1 + -0x5938) + (ulonglong)*(uint *)(param_1 + -0x5930) * 8) = puVar7;
      *(int *)(param_1 + -0x5930) = *(int *)(param_1 + -0x5930) + 1;
      uVar6 = FUN_1800c1530((longlong)(puVar7 + 0x12),(longlong *)&DAT_1800fb6b0,param_6);
      uVar10 = uVar6 & 0xffffffff;
      if ((int)uVar6 < 0) {
        FUN_180007f10(param_1 + -0x6838,(longlong)puVar7);
        goto LAB_1800bab77;
      }
      *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) =
           *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) -
           (ulonglong)local_res8;
    }
    if (-1 < (int)uVar10) goto LAB_1800bab9d;
  }
  FUN_1800c14b0(puVar7);
  FUN_1800f9cf0(puVar7);
LAB_1800bab9d:
  if (bVar2) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar10;
}

