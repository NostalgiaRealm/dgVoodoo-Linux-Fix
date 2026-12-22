/*
 * FUN_140017150 at 140017150
 * bool __cdecl FUN_140017150(longlong param_1)
 * Address ranges: 140017150-140017377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140017150(longlong param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  ulonglong *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  uint uVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  LPVOID pvVar16;
  LPVOID pvVar17;
  longlong lVar18;
  longlong lVar19;
  int local_80 [2];
  LPVOID local_78;
  undefined8 uStack_70;
  LPVOID local_68;
  undefined8 uStack_60;
  
  local_80[0] = FUN_140017668(param_1,*(undefined8 **)(param_1 + 0x58),*(uint *)(param_1 + 0x60));
  bVar8 = local_80[0] != -1;
  if (local_80[0] == -1) {
    return false;
  }
  uVar11 = (ulonglong)*(uint *)(param_1 + 0x80);
  uVar14 = 0;
  lVar12 = *(longlong *)(param_1 + 0x90);
  lVar18 = lVar12 + uVar11 * 0x18;
  uVar4 = *(uint *)(lVar18 + 0x10);
  if (uVar4 != 0) {
    lVar15 = *(longlong *)(param_1 + 0x70);
    lVar19 = *(longlong *)(lVar12 + uVar11 * 0x18 + 8);
    do {
      uVar9 = FUN_140025c40((byte *)(lVar15 + (ulonglong)*(uint *)(lVar19 + uVar14 * 0x28)),
                            (byte *)(lVar15 + local_80[0]));
      if (uVar9 == 0) {
        *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
        break;
      }
      uVar9 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar9;
    } while (uVar9 < uVar4);
  }
  iVar5 = *(int *)(lVar18 + 0x10);
  if ((int)uVar14 != iVar5) goto LAB_14001734c;
  lVar12 = lVar12 + uVar11 * 0x18;
  pvVar17 = (LPVOID)0x0;
  local_78 = (LPVOID)0x0;
  uStack_70 = 0;
  iVar6 = *(int *)(lVar12 + 0x14);
  pvVar16 = (LPVOID)0x0;
  local_68 = (LPVOID)0x0;
  uStack_60 = 0;
  if (iVar5 == iVar6) {
    uVar4 = iVar6 << 1;
    if (iVar6 == 0) {
      uVar4 = 0x10;
    }
    uVar13 = CONCAT44(0,uVar4);
    uVar11 = uVar13 * 0x28;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar13;
    if (SUB168(auVar7 * ZEXT816(0x28),8) != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    SVar2 = uVar11 + 8;
    if (0xfffffffffffffff7 < uVar11) {
      SVar2 = 0xffffffffffffffff;
    }
    puVar10 = (ulonglong *)thunk_FUN_140025780(SVar2);
    if (puVar10 != (ulonglong *)0x0) {
      puVar3 = puVar10 + 1;
      *puVar10 = uVar13;
      puVar10 = puVar3;
      if (uVar4 != 0) {
        do {
          puVar10[1] = 0;
          puVar10[2] = 0;
          uVar13 = uVar13 - 1;
          puVar10[3] = 0;
          puVar10[4] = 0;
          puVar10 = puVar10 + 5;
        } while (uVar13 != 0);
      }
      uVar9 = *(uint *)(lVar12 + 0x14);
      uVar11 = 0;
      lVar18 = *(longlong *)(lVar12 + 8);
      if (uVar9 != 0) {
        do {
          FUN_140017e70((undefined4 *)(puVar3 + uVar11 * 5),(undefined4 *)(lVar18 + uVar11 * 0x28));
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar1;
        } while (uVar1 < uVar9);
      }
      lVar18 = *(longlong *)(lVar12 + 8);
      if (lVar18 != 0) {
        lVar15 = *(longlong *)(lVar18 + -8);
        lVar19 = lVar18 + lVar15 * 0x28;
        for (; lVar15 != 0; lVar15 = lVar15 + -1) {
          thunk_FUN_1400257c0(*(LPVOID *)(lVar19 + -0x10));
          thunk_FUN_1400257c0(*(LPVOID *)(lVar19 + -0x20));
          lVar19 = lVar19 + -0x28;
        }
        thunk_FUN_1400257c0((LPVOID)(lVar18 + -8));
      }
      *(ulonglong **)(lVar12 + 8) = puVar3;
      *(uint *)(lVar12 + 0x14) = uVar4;
      goto LAB_140017310;
    }
    bVar8 = false;
  }
  else {
LAB_140017310:
    uVar4 = *(uint *)(lVar12 + 0x10);
    *(uint *)(lVar12 + 0x10) = uVar4 + 1;
    FUN_140017e70((undefined4 *)(*(longlong *)(lVar12 + 8) + (ulonglong)uVar4 * 0x28),local_80);
    bVar8 = true;
    pvVar16 = local_68;
    pvVar17 = local_78;
  }
  thunk_FUN_1400257c0(pvVar16);
  thunk_FUN_1400257c0(pvVar17);
LAB_14001734c:
  *(int *)(param_1 + 0x84) = (int)uVar14;
  return bVar8;
}

