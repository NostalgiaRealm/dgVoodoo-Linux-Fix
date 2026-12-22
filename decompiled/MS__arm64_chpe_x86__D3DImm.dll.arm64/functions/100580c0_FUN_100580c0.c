/*
 * FUN_100580c0 at 100580c0
 * undefined FUN_100580c0(void)
 * Address ranges: 100580c0-100581ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100580c0(int param_1,code *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  code *local_50 [4];
  
  local_50[0] = param_2;
  iVar2 = FUN_1005cfd0(param_1 + 0x17c8,local_50);
  if (iVar2 != 0) {
    FUN_1005d2a0(param_1 + 0x17b8,iVar2);
    FUN_1005d060(param_1 + 0x17c8,local_50);
  }
  uVar4 = 0;
  local_50[0] = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  do {
    iVar2 = param_1 + uVar4 * 4;
    piVar1 = (int *)(iVar2 + 0x14d4);
    if ((code *)*piVar1 == param_2) {
      uVar3 = (*local_50[0])();
      (*extraout_w11)(uVar3,uVar4,0,0,0,0,0,0);
      *piVar1 = 0;
      *(undefined4 *)(iVar2 + 0x14f4) = 0;
      *(undefined1 *)(uVar4 + param_1 + 0x8f4) = 0;
      *(uint *)(param_1 + 0x934) = *(uint *)(param_1 + 0x934) | 1 << (ulonglong)(uVar4 & 0x1f);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  return;
}

