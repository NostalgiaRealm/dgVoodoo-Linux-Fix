/*
 * FUN_100293a0 at 100293a0
 * undefined FUN_100293a0(void)
 * Address ranges: 100293a0-1002952b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100293a0(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  code *extraout_w11;
  uint uVar3;
  uint uVar4;
  
  FUN_1009dc70(*(int *)(param_1 + -0x7c) + 0x11c0);
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(param_1 + -0x30) != 0) {
    uVar4 = 0;
    if (*(uint *)(param_1 + -0x9c) != 0) {
      do {
        uVar3 = 0;
        if (*(uint *)(param_1 + -0xa0) != 0) {
          do {
            (*pcVar1)();
            (*extraout_w11)(param_1 + -0xc0,uVar3,uVar4,1);
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(param_1 + -0xa0));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + -0x9c));
    }
    FUN_10024220(param_1 + -0x3c,1,1);
  }
  if (((param_2 != 0) && (*(char *)(param_1 + -0x83) == '\0')) &&
     (*(int *)(param_1 + -0x8c) - 1U < 2)) {
    iVar2 = *(int *)(param_1 + -0xb4);
    if (iVar2 == 0) {
      uVar4 = *(int *)(param_1 + -0xa0) * *(int *)(param_1 + -0x9c);
      iVar2 = uVar4 * 8;
      if (uVar4 >> 0x1d != 0) {
        iVar2 = -1;
      }
      iVar2 = FUN_1009ed10(iVar2);
      *(int *)(param_1 + -0xb4) = iVar2;
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_1009f000(iVar2,param_2,
                 ((ulonglong)(uint)(*(int *)(param_1 + -0xa0) * *(int *)(param_1 + -0x9c)) &
                 0x1fffffff) << 3);
    *(char *)(param_1 + -0x83) = '\x01';
  }
  return;
}

