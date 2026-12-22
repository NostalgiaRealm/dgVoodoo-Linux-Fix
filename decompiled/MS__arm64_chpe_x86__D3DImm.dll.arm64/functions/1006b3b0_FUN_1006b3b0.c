/*
 * FUN_1006b3b0 at 1006b3b0
 * undefined FUN_1006b3b0(void)
 * Address ranges: 1006b3b0-1006b4f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006b3b0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  undefined4 uVar5;
  
  uVar5 = 0x80070057;
  if (*(uint *)(param_1 + 0x78) < 0x10001) {
    iVar3 = FUN_100896b0(param_2,&DAT_100a4580,0x10);
    if (iVar3 == 0) {
      if ((*(uint *)(param_1 + 0x70) & 0xfffef7ff) != 0) {
        return 0x80070057;
      }
      if ((param_3 & 0xfffffffb) != 0) {
        return 0x80070057;
      }
    }
    else if ((*(uint *)(param_1 + 0x70) & 0xfffef7fe) != 0 || param_3 != 0) {
      return 0x80070057;
    }
    uVar5 = 0x88760800;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar2 = (*extraout_w11)(uVar4);
    FUN_1004e9f0(*(undefined4 *)(param_1 + 0x74),cVar2 == '\0',param_1 + 0x7c);
    if (*(int *)(param_1 + 0x80) != 3) {
      iVar3 = *(int *)(param_1 + 0x88) * *(uint *)(param_1 + 0x78);
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(int *)(param_1 + 0x18) = iVar3;
      *(int *)(param_1 + 0x10) = iVar3;
      iVar3 = FUN_100894d0(iVar3 + 0x44);
      uVar1 = iVar3 + 0x23U & 0xffffffe0;
      *(int *)(uVar1 - 4) = iVar3;
      *(uint *)(param_1 + 4) = uVar1;
      FUN_10089730(uVar1,0,*(int *)(param_1 + 0x10));
      uVar5 = 0;
    }
  }
  return uVar5;
}

