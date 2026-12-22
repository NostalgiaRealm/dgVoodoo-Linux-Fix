/*
 * FUN_10015e50 at 10015e50
 * undefined FUN_10015e50(void)
 * Address ranges: 10015e50-10015fc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015e50(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  code *extraout_w11;
  uint uVar3;
  uint uVar4;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(param_1 + -0x14) != 0) {
    uVar4 = 0;
    if (*(uint *)(param_1 + -100) != 0) {
      do {
        uVar3 = 0;
        if (*(uint *)(param_1 + -0x68) != 0) {
          do {
            (*pcVar1)();
            (*extraout_w11)(param_1 + -0x88,uVar3,uVar4,1);
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(param_1 + -0x68));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + -100));
    }
    FUN_10012620(param_1 + -0x20,1,1);
  }
  if (((param_2 != 0) && (*(char *)(param_1 + -0x4b) == '\0')) &&
     (*(int *)(param_1 + -0x54) - 1U < 2)) {
    iVar2 = *(int *)(param_1 + -0x7c);
    if (iVar2 == 0) {
      uVar4 = *(int *)(param_1 + -0x68) * *(int *)(param_1 + -100);
      iVar2 = uVar4 * 8;
      if (uVar4 >> 0x1d != 0) {
        iVar2 = -1;
      }
      iVar2 = FUN_1009ed10(iVar2);
      *(int *)(param_1 + -0x7c) = iVar2;
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_1009f000(iVar2,param_2,
                 ((ulonglong)(uint)(*(int *)(param_1 + -0x68) * *(int *)(param_1 + -100)) &
                 0x1fffffff) << 3);
    *(char *)(param_1 + -0x4b) = '\x01';
  }
  return;
}

