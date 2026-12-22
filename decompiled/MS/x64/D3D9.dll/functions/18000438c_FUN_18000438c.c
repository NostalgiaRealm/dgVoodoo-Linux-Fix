/*
 * FUN_18000438c at 18000438c
 * int __fastcall FUN_18000438c(longlong param_1, uint param_2, uint param_3, int param_4, undefined8 * param_5)
 * Address ranges: 18000438c-180004581
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18000438c(longlong param_1,uint param_2,uint param_3,int param_4,undefined8 *param_5)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  
  iVar8 = -0x7789f794;
  if (param_5 == (undefined8 *)0x0) {
    return -0x7789f794;
  }
  *param_5 = 0;
  param_5[1] = 0;
  if (*(uint *)(param_1 + 0x70) <= param_2) {
    return -0x7789f794;
  }
  puVar9 = (undefined8 *)0x0;
  uVar13 = 0;
  uVar6 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + (ulonglong)param_2 * 4);
  lVar12 = DAT_18010fd20;
  uVar14 = uVar13;
  uVar10 = 0;
  if ((((*(byte *)(DAT_18010fd20 + 0x9e3) & 4) != 0) &&
      (iVar4 = param_4, iVar2 = FUN_1800024a8(param_4), uVar14 = 0, uVar10 = 0, iVar2 == 0x20)) &&
     (uVar3 = FUN_180003ad0(param_1,iVar4), (char)uVar3 != '\0')) {
    puVar5 = (undefined8 *)thunk_FUN_1800f9ccc(0x10);
    if (puVar5 != (undefined8 *)0x0) {
      FUN_1800f9cf0((LPVOID)0x0);
      uVar13 = 0x10;
      *(undefined1 *)puVar5 = 0x20;
      puVar9 = puVar5;
    }
    uVar10 = (uint)(puVar5 != (undefined8 *)0x0);
    lVar12 = DAT_18010fd20;
    uVar14 = uVar13;
  }
  if ((((*(byte *)(lVar12 + 0x9e3) & 2) != 0) && (iVar4 = FUN_1800024a8(param_4), iVar4 == 0x10)) &&
     (uVar3 = FUN_180003ad0(param_1,param_4), (char)uVar3 != '\0')) {
    puVar5 = puVar9;
    if (uVar10 == uVar14) {
      uVar7 = 0x10;
      if (uVar14 != 0) {
        uVar7 = (ulonglong)(uVar14 * 2);
      }
      puVar5 = (undefined8 *)thunk_FUN_1800f9ccc(uVar7);
      lVar12 = DAT_18010fd20;
      if (puVar5 == (undefined8 *)0x0) goto LAB_1800044b5;
      FUN_1800fa6b0(puVar5,puVar9,(ulonglong)uVar14);
      FUN_1800f9cf0(puVar9);
      lVar12 = DAT_18010fd20;
    }
    uVar7 = (ulonglong)uVar10;
    uVar10 = uVar10 + 1;
    *(undefined1 *)(uVar7 + (longlong)puVar5) = 0x10;
    puVar9 = puVar5;
  }
LAB_1800044b5:
  if (((*(char *)(lVar12 + 0x822) == '\0') || (*(int *)(lVar12 + 0x870) == 0)) ||
     (*(int *)(lVar12 + 0x874) == 0)) {
    puVar11 = &DAT_180110910;
    puVar5 = &DAT_180110918;
  }
  else {
    puVar11 = &DAT_180110920;
    puVar5 = &DAT_180110928;
  }
  if (uVar10 == 0) {
    iVar8 = (-(uint)(param_3 < *(uint *)(puVar5 + uVar6 * 0x4c)) & 0xfffffffe) + 0x8876086c;
  }
  uVar7 = (ulonglong)param_3 / (ulonglong)*(uint *)(puVar5 + uVar6 * 0x4c);
  uVar1 = (ulonglong)param_3 % (ulonglong)*(uint *)(puVar5 + uVar6 * 0x4c);
  if ((uint)uVar7 < uVar10) {
    iVar8 = 0;
    *(undefined4 *)param_5 = *(undefined4 *)(puVar11[uVar6 * 0x4c] + uVar1 * 0x18);
    *(undefined4 *)((longlong)param_5 + 4) =
         *(undefined4 *)(puVar11[uVar6 * 0x4c] + 4 + uVar1 * 0x18);
    *(undefined4 *)(param_5 + 1) = *(undefined4 *)(puVar11[uVar6 * 0x4c] + 0x10 + uVar1 * 0x18);
    uVar3 = 0x23;
    if (param_4 != 0x23) {
      uVar3 = FUN_180001f68(param_1,(uint)*(byte *)(uVar7 + (longlong)puVar9));
    }
    *(undefined4 *)((longlong)param_5 + 0xc) = uVar3;
  }
  FUN_1800f9cf0(puVar9);
  return iVar8;
}

