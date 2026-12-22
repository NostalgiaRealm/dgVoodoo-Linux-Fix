/*
 * FUN_1800392b8 at 1800392b8
 * undefined __cdecl FUN_1800392b8(undefined8 param_1, undefined8 * param_2, longlong param_3, uint param_4)
 * Address ranges: 1800392b8-180039467
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800392b8(undefined8 param_1,undefined8 *param_2,longlong param_3,uint param_4)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  *param_2 = 0;
  param_2[1] = 0;
  uVar11 = 0;
  param_2[2] = 0;
  uVar9 = 0x40;
  if (param_4 != 0) {
    do {
      uVar10 = (int)uVar11 + 1;
      puVar1 = (uint *)((longlong)param_2 + uVar11 * 4);
      lVar2 = param_3 + uVar11 * 0x180;
      bVar8 = (&DAT_180062bb0)[*(uint *)(lVar2 + 0x130)];
      uVar12 = 2;
      if (*(float *)(lVar2 + 0x120) == *(float *)(lVar2 + 0x124)) {
        uVar12 = 0;
      }
      *puVar1 = *(uint *)(lVar2 + 0x100) |
                (*(uint *)(lVar2 + 0x110) |
                (*(uint *)(lVar2 + 0x104) |
                (*(uint *)(lVar2 + 0x114) |
                (*(uint *)(lVar2 + 0x144) |
                (*(uint *)(lVar2 + 0x13c) |
                (uVar12 | (*(uint *)(lVar2 + 0x148) & 3 |
                          ((*(uint *)(lVar2 + 0x134) | *(int *)(lVar2 + 0x138) << 2) & 0x7f) << 2)
                          << 2 | *(uint *)(lVar2 + 0x140)) << 1) << 2) << 4) << 4) << 5) << 5;
      uVar12 = uVar9;
      if (*(int *)(lVar2 + 0x118) == 0) {
        uVar12 = 0;
      }
      puVar1[3] = uVar12 | (uint)(*(int *)(lVar2 + 0x108) != 0) << 5 | (uint)(bVar8 >> 1);
      uVar11 = (ulonglong)uVar10;
    } while (uVar10 < param_4);
  }
  iVar3 = *(int *)(param_3 + 0xd0);
  uVar12 = *(uint *)(param_3 + 0xc0);
  uVar6 = *(uint *)(param_3 + 0x1c);
  uVar10 = 4;
  if (*(int *)(param_3 + 0x4c) == 0) {
    uVar10 = 0;
  }
  uVar4 = *(uint *)(param_3 + 0x74);
  uVar13 = 0x20;
  if (*(int *)(param_3 + 0xf0) == 0) {
    uVar13 = 0;
  }
  uVar7 = *(uint *)(param_3 + 0x8c);
  uVar5 = *(uint *)(param_3 + 0x24);
  uVar14 = 8;
  if (*(int *)(param_3 + 0x28) == 0) {
    uVar14 = 0;
  }
  if (*(int *)(param_3 + 0xa0) == 0) {
    uVar9 = 0;
  }
  *(uint *)(param_2 + 3) =
       *(uint *)(param_3 + 0xec) |
       (*(uint *)(param_3 + 0xf8) |
       (*(uint *)(param_3 + 0xe8) |
       (*(uint *)(param_3 + 0xe4) |
       (uVar13 | (*(uint *)(param_3 + 0x78) |
                 (uVar10 | (*(uint *)(param_3 + 200) |
                           (*(uint *)(param_3 + 0xd8) |
                           (*(uint *)(param_3 + 0xd4) | *(int *)(param_3 + 0xc4) << 2) << 2) << 2)
                           << 3 | *(uint *)(param_3 + 0xcc)) << 3) << 6 | *(uint *)(param_3 + 0xe0))
       << 4) << 2) << 2) << 2;
  *(uint *)((longlong)param_2 + 0x1c) =
       uVar9 | (uVar7 & 3 |
               (uVar7 >> 8 & 3 |
               ((uVar4 | (uVar14 | (uVar6 >> 4 & 0xf0 | uVar6 & 0xf | (param_4 & 3) << 0xb) << 4 |
                         uVar5) << 4) & 0x1fffff) << 2) << 2) << 7 | (uint)(iVar3 != 0) << 5 |
       uVar12;
  return;
}

