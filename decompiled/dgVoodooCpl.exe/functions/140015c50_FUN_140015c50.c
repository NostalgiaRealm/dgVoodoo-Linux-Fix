/*
 * FUN_140015c50 at 140015c50
 * undefined1 __fastcall FUN_140015c50(longlong param_1)
 * Address ranges: 140015c50-140015e94
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_140015c50(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  
  iVar3 = FUN_140015f64(param_1,*(undefined8 **)(param_1 + 0x58),*(uint *)(param_1 + 0x60));
  if (iVar3 == -1) {
    return 0;
  }
  uVar7 = (ulonglong)*(uint *)(param_1 + 0x80);
  uVar12 = 0;
  lVar1 = *(longlong *)(param_1 + 0x90);
  iVar4 = *(int *)(lVar1 + 0x10 + uVar7 * 0x18);
  iVar13 = 0;
  bVar15 = iVar4 == 0;
  if (iVar4 != 0) {
    lVar8 = *(longlong *)(lVar1 + 8 + uVar7 * 0x18);
    lVar11 = *(longlong *)(param_1 + 0x70);
    do {
      iVar4 = FUN_140025688((byte *)((ulonglong)*(uint *)(lVar8 + uVar12 * 0x28) +
                                    *(longlong *)(param_1 + 0x70)),(byte *)(iVar3 + lVar11));
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (-1 - *(int *)(param_1 + 0x60));
        break;
      }
      uVar14 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar14;
    } while (uVar14 < *(uint *)(lVar1 + 0x10 + uVar7 * 0x18));
    iVar13 = (int)uVar12;
    bVar15 = iVar13 == *(int *)(lVar1 + 0x10 + uVar7 * 0x18);
  }
  uVar9 = 1;
  if (!bVar15) goto LAB_140015e77;
  iVar4 = *(int *)(lVar1 + 0x14 + uVar7 * 0x18);
  if (*(int *)(lVar1 + 0x10 + uVar7 * 0x18) == iVar4) {
    uVar12 = 0x10;
    if (iVar4 != 0) {
      uVar12 = (ulonglong)(uint)(iVar4 * 2);
    }
    lVar8 = uVar12 * 0x28 + 8;
    if (0xfffffffffffffff7 < uVar12 * 0x28) {
      lVar8 = -1;
    }
    puVar5 = (ulonglong *)thunk_FUN_140024bf4(lVar8);
    if (puVar5 != (ulonglong *)0x0) {
      *puVar5 = uVar12;
      iVar4 = (int)uVar12;
      puVar5 = puVar5 + 1;
      puVar6 = puVar5;
      if (iVar4 != 0) {
        do {
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6 = puVar6 + 5;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      uVar14 = *(uint *)(lVar1 + 0x14 + uVar7 * 0x18);
      uVar12 = 0;
      if (uVar14 != 0) {
        lVar8 = *(longlong *)(lVar1 + 8 + uVar7 * 0x18);
        do {
          FUN_140016574((undefined4 *)(puVar5 + uVar12 * 5),(undefined4 *)(lVar8 + uVar12 * 0x28));
          uVar10 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar10;
        } while (uVar10 < uVar14);
      }
      lVar8 = *(longlong *)(lVar1 + 8 + uVar7 * 0x18);
      if (lVar8 != 0) {
        lVar11 = *(longlong *)(lVar8 + -8);
        lVar2 = lVar8 + lVar11 * 0x28;
        for (; lVar11 != 0; lVar11 = lVar11 + -1) {
          FUN_140024c18(*(LPVOID *)(lVar2 + -0x10));
          FUN_140024c18(*(LPVOID *)(lVar2 + -0x20));
          lVar2 = lVar2 + -0x28;
        }
        FUN_140024c18((longlong *)(lVar8 + -8));
      }
      *(ulonglong **)(lVar1 + 8 + uVar7 * 0x18) = puVar5;
      *(int *)(lVar1 + 0x14 + uVar7 * 0x18) = iVar4;
      goto LAB_140015e26;
    }
    uVar9 = 0;
  }
  else {
LAB_140015e26:
    uVar14 = *(uint *)(lVar1 + 0x10 + uVar7 * 0x18);
    uVar12 = (ulonglong)uVar14;
    lVar8 = *(longlong *)(lVar1 + 8 + uVar7 * 0x18);
    *(uint *)(lVar1 + 0x10 + uVar7 * 0x18) = uVar14 + 1;
    *(int *)(lVar8 + uVar12 * 0x28) = iVar3;
    FUN_140024c18(*(LPVOID *)(lVar8 + 8 + uVar12 * 0x28));
    *(undefined8 *)(lVar8 + 8 + uVar12 * 0x28) = 0;
    *(undefined8 *)(lVar8 + 0x10 + uVar12 * 0x28) = 0;
    FUN_140024c18(*(LPVOID *)(lVar8 + 0x18 + uVar12 * 0x28));
    *(undefined8 *)(lVar8 + 0x18 + uVar12 * 0x28) = 0;
    *(undefined8 *)(lVar8 + 0x20 + uVar12 * 0x28) = 0;
    uVar9 = 1;
  }
  FUN_140024c18((LPVOID)0x0);
  FUN_140024c18((LPVOID)0x0);
LAB_140015e77:
  *(int *)(param_1 + 0x84) = iVar13;
  return uVar9;
}

