/*
 * FUN_1801dcb88 at 1801dcb88
 * undefined FUN_1801dcb88(void)
 * Address ranges: 1801dcb88-1801dccfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801dcb88(undefined8 *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = param_1[3];
  iVar3 = FUN_1801012d0(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar3 == 0) {
    if (((*(uint *)(param_1[3] + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar2 = true;
      iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar4 == 0) {
        FUN_180105a30();
      }
    }
    lVar7 = param_1[3];
    uVar5 = 0;
    uVar6 = *(uint *)(lVar7 + 0x6968);
    if (uVar6 != 0) {
      do {
        if (*(undefined8 **)(*(longlong *)(lVar7 + 0x6960) + uVar5 * 8) == param_1) {
          if ((int)uVar5 != -1) {
            while (uVar1 = (int)uVar5 + 1, uVar1 < uVar6) {
              *(undefined8 *)(*(longlong *)(lVar7 + 0x6960) + uVar5 * 8) =
                   *(undefined8 *)(*(longlong *)(lVar7 + 0x6960) + (ulonglong)uVar1 * 8);
              uVar5 = (ulonglong)uVar1;
              uVar6 = *(uint *)(lVar7 + 0x6968);
            }
            *(int *)(lVar7 + 0x6968) = *(int *)(lVar7 + 0x6968) + -1;
          }
          break;
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < uVar6);
    }
    FUN_18021c0c0(param_1[0x4f],0x254);
    param_1[0x4f] = 0;
    FUN_18021c0c0(param_1[0x50]);
    param_1[0x50] = 0;
    *(undefined4 *)(param_1 + 0x51) = 0;
    FUN_18018f8a0(param_1 + 4);
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &PTR_FUN_180228290;
      FUN_18021c0c0(param_1,0x298);
    }
    if (bVar2) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  if (iVar3 == 0) {
    FUN_1801c0b88(lVar8 + 0x6838);
  }
  return iVar3;
}

