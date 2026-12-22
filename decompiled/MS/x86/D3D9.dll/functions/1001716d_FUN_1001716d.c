/*
 * FUN_1001716d at 1001716d
 * undefined4 __fastcall FUN_1001716d(char * param_1)
 * Address ranges: 1001716d-100172fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1001716d(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  bVar9 = true;
  uVar7 = (uint)*(ushort *)(param_1 + 0x18);
  if (uVar7 != 0) {
    if (uVar7 == 0x1f) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0x14) + 4);
      uVar6 = *(uint *)(*(int *)(param_1 + 0x14) + 8);
      uVar7 = uVar6;
      if ((((*(int *)(param_1 + 0x1c) == 0) && ((int)uVar6 < 0)) && ((uVar6 >> 0x1c & 7) == 1)) &&
         ((uVar7 = uVar6 & 0xfff0000, uVar7 == 0xf0000 &&
          (uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 4) + ((*param_1 == '\0') + 2) * 2),
          (uVar6 & 0x7ff) < uVar7)))) {
        uVar7 = uVar8 & 0xfff0fff0;
        if (uVar7 != 0x80000000) goto LAB_100172f4;
        uVar7 = CONCAT31(0x800000,(char)uVar8) & 0xffffff0f;
        if (0xd < (byte)uVar7) goto LAB_100172f4;
        *(byte *)((uVar6 & 0x7ff) + *(int *)(param_1 + 0xc)) =
             (byte)(uVar8 >> 0x10) & 0xf ^ (char)uVar8 << 4;
        uVar7 = *(uint *)(param_1 + 8) | 1 << (uVar6 & 0x1f);
        *(uint *)(param_1 + 8) = uVar7;
      }
      else {
LAB_100172f4:
        bVar9 = false;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0xc;
      goto LAB_100171a5;
    }
    if (uVar7 == 0x51) {
      iVar5 = *(int *)(param_1 + 0x14);
      uVar7 = *(uint *)(iVar5 + 4);
      uVar8 = uVar7 & 0x7ff;
      if (((*(int *)(param_1 + 0x1c) == 0) && ((int)uVar7 < 0)) &&
         (((uVar7 >> 0x1c & 7) == 2 &&
          ((uVar7 = uVar7 & 0xfff0000, uVar7 == 0xf0000 &&
           (uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 4) + ((*param_1 == '\0') + 4) * 2),
           uVar8 < uVar7)))))) {
        uVar1 = *(undefined4 *)(iVar5 + 8);
        uVar2 = *(undefined4 *)(iVar5 + 0xc);
        uVar3 = *(undefined4 *)(iVar5 + 0x10);
        uVar4 = *(undefined4 *)(iVar5 + 0x14);
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x44f + uVar8) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0xc) + (uVar8 + 0x85) * 0x10) = uVar1;
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x854 + uVar8 * 0x10) = uVar2;
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x858 + uVar8 * 0x10) = uVar3;
        uVar7 = *(uint *)(param_1 + 0xc);
        *(undefined4 *)(uVar7 + 0x85c + uVar8 * 0x10) = uVar4;
      }
      else {
        bVar9 = false;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0x18;
      goto LAB_100171a5;
    }
    if (uVar7 == 0xfffe) {
      uVar7 = (*(uint *)(param_1 + 0x1c) >> 0x10) * 4 + 4;
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar7;
      goto LAB_100171a5;
    }
    uVar7 = uVar7 - 0xffff;
    if (uVar7 != 0) goto LAB_100171a5;
    bVar9 = *(int *)(param_1 + 0x1c) == 0;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 4;
LAB_100171a5:
  return CONCAT31((int3)(uVar7 >> 8),bVar9);
}

