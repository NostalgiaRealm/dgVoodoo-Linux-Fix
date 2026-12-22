/*
 * FUN_180008a38 at 180008a38
 * undefined8 __fastcall FUN_180008a38(longlong param_1, char param_2, uint param_3, longlong param_4)
 * Address ranges: 180008a38-180008c5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180008a38(longlong param_1,char param_2,uint param_3,longlong param_4)

{
  int iVar1;
  ulonglong uVar2;
  bool bVar3;
  bool bVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong *puVar14;
  uint uVar15;
  longlong lVar16;
  undefined8 local_res8;
  uint local_res18 [4];
  ulonglong uVar11;
  
  uVar8 = (ulonglong)param_3;
  local_res18[0] = param_3;
  if (((*(byte *)(param_1 + 0xe78) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar4 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar4 = true;
    BVar5 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar5 == 0) {
      FUN_1800045fc(0);
    }
  }
  uVar6 = *(uint *)(param_1 + 0xf30);
  uVar12 = 0;
  if (uVar6 == 0) {
LAB_180008afd:
    local_res8 = FUN_1800f9ccc(0x408);
    uVar6 = *(uint *)(param_1 + 0xf30);
    uVar15 = 0;
    uVar12 = 0;
    if (uVar6 != 0) {
      uVar9 = uVar6;
      do {
        uVar10 = uVar9 + uVar15 >> 1;
        uVar12 = (ulonglong)uVar10;
        uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar12 * 0x18);
        if (uVar2 <= uVar8) {
          if (uVar8 <= uVar2) break;
          uVar15 = uVar10 + 1;
          uVar12 = (ulonglong)uVar15;
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
      } while (uVar9 != uVar15);
    }
    if (((uint)uVar12 == uVar6) ||
       (*(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar12 * 0x18) != uVar8)) {
      FUN_180009454((longlong *)(param_1 + 0xf20),(uint)uVar12,uVar8,local_res18,&local_res8);
    }
    else {
      *(undefined8 *)(*(longlong *)(param_1 + 0xf28) + 0x10 + uVar12 * 0x18) = local_res8;
    }
    puVar14 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar12 * 0x18);
    FUN_1800fa68c((undefined1 *)puVar14[2],0,0x408);
  }
  else {
    uVar15 = uVar6;
    do {
      uVar9 = uVar15 + (int)uVar12 >> 1;
      uVar11 = (ulonglong)uVar9;
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar11 * 0x18);
      if (uVar2 <= uVar8) {
        if (uVar8 <= uVar2) break;
        uVar11 = (ulonglong)(uVar9 + 1);
        uVar12 = uVar11;
        uVar9 = uVar15;
      }
      uVar15 = uVar9;
    } while (uVar15 != (uint)uVar12);
    if ((((uint)uVar11 == uVar6) ||
        (puVar14 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar11 * 0x18), *puVar14 != uVar8)
        ) || (puVar14 == (ulonglong *)0xfffffffffffffff0)) goto LAB_180008afd;
  }
  uVar8 = 0;
  uVar13 = 0x8007000e;
  if (param_2 == '\0') {
    do {
      if (*(char *)(param_4 + 3 + uVar8 * 4) != -1) goto LAB_180008c31;
      uVar6 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar6;
    } while (uVar6 < 0x100);
    if (uVar6 != 0x100) goto LAB_180008c31;
  }
  uVar8 = puVar14[2];
  bVar3 = false;
  lVar16 = 0;
  do {
    iVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_4 + 3 + lVar16 * 4),
                                       *(undefined1 *)(param_4 + lVar16 * 4)),
                              *(undefined1 *)(param_4 + 1 + lVar16 * 4)),
                     *(undefined1 *)(param_4 + 2 + lVar16 * 4));
    iVar1 = *(int *)(uVar8 + lVar16 * 4);
    *(int *)(uVar8 + lVar16 * 4) = iVar7;
    lVar16 = lVar16 + 1;
    bVar3 = (bool)(bVar3 | iVar7 != iVar1);
  } while (lVar16 != 0x100);
  if (bVar3) {
    *(longlong *)(uVar8 + 0x400) = *(longlong *)(uVar8 + 0x400) + 1;
    *(undefined4 *)(param_1 + 0x67f8) = 0xffff;
    *(undefined4 *)(param_1 + 0x6804) = 0x1f;
  }
  uVar13 = 0;
LAB_180008c31:
  if (bVar4) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar13;
}

