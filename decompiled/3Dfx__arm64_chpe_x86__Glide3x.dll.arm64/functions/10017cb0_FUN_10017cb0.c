/*
 * FUN_10017cb0 at 10017cb0
 * undefined FUN_10017cb0(void)
 * Address ranges: 10017cb0-10017eeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10017cb0(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  longlong local_58;
  longlong local_50 [2];
  
  FUN_10017888(param_1);
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  do {
    if (*(char *)(param_1 + 0x2c6b) == '\0') break;
    (*(code *)PTR_FUN_100aa0b4)(&local_58);
    local_58 = local_58 >> 0xc;
    (*(code *)PTR_FUN_100aa0b0)(local_50);
    if (*(char *)(param_1 + 0x2c66) == '\0') {
      uVar3 = (*pcVar1)();
      iVar4 = (*extraout_w11)(uVar3,*(undefined4 *)(param_1 + 0x3334),0,0,0);
      bVar2 = iVar4 == 1;
      *(bool *)(param_1 + 0x2c66) = !bVar2;
      if (iVar4 != 1) goto LAB_10017db0;
    }
    else {
      bVar2 = false;
LAB_10017db0:
      if (local_58 < local_50[0] - *(longlong *)(param_1 + 0x2ad0)) {
        uVar3 = (*pcVar1)();
        (*extraout_w11_00)(uVar3,*extraout_w8);
        local_58 = local_50[0] + local_58;
        if (local_50[0] < local_58) {
          do {
            uVar3 = (*pcVar1)();
            iVar4 = (*extraout_w11_01)(uVar3,*(undefined4 *)(param_1 + 0x3334),0,0,0);
            bVar2 = iVar4 == 1;
            (*(code *)PTR_FUN_100aa0b0)(local_50);
          } while (iVar4 == 1 && local_50[0] < local_58);
        }
        if (!bVar2) {
          *(longlong *)(param_1 + 0x2ad0) = local_50[0];
        }
      }
    }
    *(bool *)(param_1 + 0x2c66) = !bVar2;
  } while (bVar2);
  (*(code *)PTR_FUN_100aa090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return;
}

