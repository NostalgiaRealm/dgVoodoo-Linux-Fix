/*
 * FUN_1800acfd4 at 1800acfd4
 * ulonglong __fastcall FUN_1800acfd4(int param_1)
 * Address ranges: 1800acfd4-1800ad134
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800acfd4(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar6 = 0;
  uVar9 = 0;
  if (DAT_18010fd0c != 0) {
    do {
      if (uVar6 != 0) {
        return uVar6;
      }
      lVar1 = *(longlong *)(DAT_18010fd10 + uVar9 * 8);
      if (lVar1 != 0) {
        uVar7 = 0;
        while (((uint)uVar7 < *(uint *)(lVar1 + 0xf8) && (uVar6 == 0))) {
          uVar10 = 0;
          lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0xf0) + uVar7 * 8);
          if (*(int *)(lVar2 + 0xe38) != 0) {
            do {
              lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0xe30) + uVar10 * 8);
              uVar6 = -(ulonglong)(lVar3 != 0) & lVar3 - 8U;
              if (uVar6 != 0) {
                piVar4 = (int *)(lVar3 + 0xe8);
                if (lVar3 == 0) {
                  piVar4 = (int *)&DAT_000000f0;
                }
                if (param_1 == *piVar4) {
                  pcVar5 = (char *)(lVar3 + 0xf9);
                  if (lVar3 == 0) {
                    pcVar5 = &DAT_00000101;
                  }
                  if (*pcVar5 == '\0') goto LAB_1800ad0f6;
                }
              }
              uVar8 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar8;
            } while (uVar8 < *(uint *)(lVar2 + 0xe38));
          }
          uVar6 = 0;
          if (*(uint *)(lVar2 + 0xeb8) != 0) {
            do {
              lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0xeb0) + uVar6 * 8);
              piVar4 = (int *)(lVar3 + 0xe8);
              if (lVar3 == 0) {
                piVar4 = (int *)&DAT_000000f0;
              }
              if (param_1 == *piVar4) {
                pcVar5 = (char *)(lVar3 + 0xf9);
                if (lVar3 == 0) {
                  pcVar5 = &DAT_00000101;
                }
                if (*pcVar5 == '\0') {
                  uVar6 = -(ulonglong)(lVar3 != 0) & lVar3 - 8U;
                  goto LAB_1800ad0f6;
                }
              }
              uVar8 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar8;
            } while (uVar8 < *(uint *)(lVar2 + 0xeb8));
          }
          uVar6 = 0;
LAB_1800ad0f6:
          uVar7 = (ulonglong)((uint)uVar7 + 1);
        }
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
    } while (uVar8 < DAT_18010fd0c);
  }
  return uVar6;
}

