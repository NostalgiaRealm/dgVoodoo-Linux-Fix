/*
 * FUN_180091aa4 at 180091aa4
 * ulonglong __fastcall FUN_180091aa4(longlong param_1, char param_2)
 * Address ranges: 180091aa4-180091d29
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180091aa4(longlong param_1,char param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 local_58;
  int local_54;
  
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x218) == 0) {
    FUN_1800abcec(param_1,(undefined8 *)&local_58);
    if (*(char *)(param_1 + 0x248) != '\0') {
      bVar10 = *(int *)(param_1 + 0x2c) != 0x15;
      lVar5 = 0x90;
      if (bVar10) {
        lVar5 = 0x80;
      }
      local_54 = *(int *)(lVar5 + *(longlong *)(param_1 + 8));
      uVar2 = 0x88;
      if (bVar10) {
        uVar2 = 0x78;
      }
      local_58 = *(undefined4 *)((ulonglong)uVar2 + *(longlong *)(param_1 + 8));
    }
    uVar2 = *(uint *)(param_1 + 0x34);
    uVar9 = 0x38;
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar9 = 0x30;
    }
    FUN_18008d4ec((longlong *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x170),
                  *(undefined4 *)(param_1 + 0x174),*(uint *)(param_1 + (ulonglong)uVar9),uVar2,1,
                  local_58,local_54,0,0,0,8,0,-(uint)(uVar2 != 1) & 4,0,uVar2 != 1,'\0');
    *(undefined1 *)(param_1 + 0x16b) = 0;
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
  }
  if (*(longlong *)(param_1 + 0x218) == 0) goto LAB_180091cf2;
  if (*(char *)(param_1 + 0x16b) == '\0') {
    uVar2 = *(uint *)(param_1 + 0x34);
    if (uVar2 == 0) {
LAB_180091c94:
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
      (**(code **)(*plVar3 + 0x178))
                (plVar3,*(longlong *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x78));
      if (uVar2 != 0) {
        do {
          uVar9 = (int)uVar7 + 0x40;
          uVar8 = 0xffffffffffffffff >> (-((byte)uVar2 & 0x3f) & 0x3f);
          if (uVar9 <= uVar2) {
            uVar8 = 0xffffffffffffffff;
          }
          puVar1 = (ulonglong *)(param_1 + 0x158 + (uVar7 >> 6) * 8);
          *puVar1 = *puVar1 | uVar8;
          uVar7 = (ulonglong)uVar9;
        } while (uVar9 < uVar2);
      }
    }
    else {
      uVar8 = uVar7;
      uVar6 = uVar7;
      do {
        if (uVar6 != 0) goto LAB_180091c30;
        uVar6 = 0xffffffffffffffff;
        uVar9 = (int)uVar8 + 0x40;
        if (uVar2 < uVar9) {
          uVar6 = 0xffffffffffffffffU >> (-((byte)uVar2 & 0x3f) & 0x3f) & 0xffffffff;
        }
        uVar6 = *(ulonglong *)(param_1 + 0x158 + (uVar8 >> 6) * 8) & uVar6;
        uVar8 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
      if (uVar6 == 0) goto LAB_180091c94;
LAB_180091c30:
      do {
        uVar9 = (uint)uVar7;
        uVar8 = (ulonglong)(uVar9 & 0x3f);
        if ((*(byte *)(param_1 + 0x158 + (uVar7 >> 6) * 8 + ((longlong)uVar8 >> 3)) >> (uVar8 & 7) &
            1) == 0) {
          plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
          (**(code **)(*plVar3 + 0x170))
                    (plVar3,*(undefined8 *)(param_1 + 0x218),uVar7,0,0,0,
                     *(undefined8 *)(param_1 + 0x78),uVar9,0);
          pbVar4 = (byte *)(param_1 + 0x158 + (uVar7 >> 6) * 8 + ((longlong)uVar8 >> 3));
          *pbVar4 = *pbVar4 | '\x01' << (uVar8 & 7);
        }
        uVar7 = (ulonglong)(uVar9 + 1);
      } while (uVar9 + 1 < uVar2);
    }
    *(undefined1 *)(param_1 + 0x16b) = 1;
  }
  uVar7 = *(ulonglong *)(param_1 + 0x228);
LAB_180091cf2:
  if ((param_2 != '\0') && (*(longlong *)(param_1 + 0x228) != 0)) {
    FUN_18008d9c4(param_1 + 0x200,0);
    uVar7 = *(ulonglong *)(param_1 + 0x238);
  }
  return uVar7;
}

