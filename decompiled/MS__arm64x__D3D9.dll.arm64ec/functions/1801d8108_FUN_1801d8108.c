/*
 * FUN_1801d8108 at 1801d8108
 * undefined FUN_1801d8108(void)
 * Address ranges: 1801d8108-1801d82b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d8108(undefined8 *param_1)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar10;
  
  lVar10 = param_1[3];
  iVar4 = FUN_1801012d0(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar4 == 0) {
    if (((*(uint *)(param_1[3] + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar2 = true;
      iVar5 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar5 == 0) {
        FUN_180105a30();
      }
    }
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    lVar9 = param_1[3];
    uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar6,param_1[6]);
    uVar1 = *(uint *)(lVar9 + 0x6988);
    uVar8 = 0;
    if (uVar1 != 0) {
      do {
        iVar5 = (int)uVar8;
        if (*(undefined8 **)(*(longlong *)(lVar9 + 0x6980) + uVar8 * 8) == param_1) {
          if (iVar5 != -1) {
            uVar7 = iVar5 + 1;
            if (uVar7 < uVar1) {
              do {
                uVar1 = uVar7 - 1;
                uVar8 = (ulonglong)uVar7;
                uVar7 = uVar7 + 1;
                *(undefined8 *)(*(longlong *)(lVar9 + 0x6980) + (ulonglong)uVar1 * 8) =
                     *(undefined8 *)(*(longlong *)(lVar9 + 0x6980) + uVar8 * 8);
              } while (uVar7 < *(uint *)(lVar9 + 0x6988));
            }
            *(int *)(lVar9 + 0x6988) = *(int *)(lVar9 + 0x6988) + -1;
          }
          break;
        }
        uVar8 = (ulonglong)(iVar5 + 1U);
      } while (iVar5 + 1U < uVar1);
    }
    (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_00)();
    param_1[6] = 0;
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &PTR_FUN_180227d98;
      FUN_18021c0c0(param_1,0x48);
    }
    if (bVar2) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  if (iVar4 == 0) {
    FUN_1801c0b88(lVar10 + 0x6838);
  }
  return iVar4;
}

