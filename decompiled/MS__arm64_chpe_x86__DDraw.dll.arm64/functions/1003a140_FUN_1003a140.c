/*
 * FUN_1003a140 at 1003a140
 * undefined FUN_1003a140(void)
 * Address ranges: 1003a140-1003a36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a140(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  code *extraout_w11;
  int iVar8;
  uint uVar9;
  undefined1 auStack_4c [12];
  
  if (*(char *)(DAT_100cd0c0 + 0x7e6) != '\0') {
    iVar6 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
    if (iVar6 == 0) {
      FUN_10001be0(0);
    }
    FUN_100b7c10(auStack_4c);
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar9 = 0;
    if (*(uint *)(param_1 + 0x11c) != 0) {
      do {
        uVar7 = (*pcVar5)();
        iVar6 = (*extraout_w11)(uVar7);
        if ((((*(uint *)(iVar6 + 0x68) & 0x4000800) == 0) &&
            ((*(uint *)(iVar6 + 0x6c) & 0x20010) == 0)) &&
           (iVar6 = *(int *)(*(int *)(param_1 + 0x118) + uVar9 * 4), iVar6 != 0)) {
          iVar4 = iVar6;
          do {
            iVar3 = *(int *)(iVar4 + 4);
            if (*(int *)(iVar3 + 0x94) == 0) {
              iVar8 = *(int *)(iVar3 + 0xb8);
              if (iVar8 != 0) {
                do {
                  iVar1 = *(int *)(iVar3 + 0xb4) + iVar8 * 0x18;
                  if (*(int *)(iVar1 + -0x18) == iVar4) {
                    iVar2 = 0;
                    if (*(int *)(iVar1 + -0x14) != -1) {
                      iVar2 = *(int *)(iVar3 + 0xb4) + iVar8 * 0x18 + -0x10;
                    }
                    FUN_100567e8(iVar4,iVar2);
                  }
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
              }
            }
            else {
              FUN_10056d40(iVar4,*(int *)(iVar3 + 0x94));
            }
            *(undefined1 *)(iVar4 + 8) = 1;
            if (((*(uint *)(iVar6 + 0x1b8) >> 9 & 1) != 0) &&
               (iVar3 = *(int *)(*(int *)(iVar6 + 0xfc) + 0x11c) * 0x230,
               *(int *)(iVar6 + 4) == *(int *)(&DAT_100cd32c + iVar3))) {
              *(undefined4 *)(&DAT_100cd32c + iVar3) = 0;
            }
          } while (((*(uint *)(iVar4 + 0x1b8) >> 3 & 1) != 0) &&
                  (iVar4 = *(int *)(iVar4 + 0x110), iVar4 != 0));
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(param_1 + 0x11c));
    }
    *(undefined1 *)(param_1 + 0xf9) = 1;
    FUN_100b7b60(auStack_4c);
    (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  }
  return;
}

