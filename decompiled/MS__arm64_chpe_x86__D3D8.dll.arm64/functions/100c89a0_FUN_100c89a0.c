/*
 * FUN_100c89a0 at 100c89a0
 * undefined FUN_100c89a0(void)
 * Address ranges: 100c89a0-100c8a73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c89a0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *extraout_w11;
  float fVar5;
  
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  FUN_10026590(param_1);
  if ((*(int *)(*piVar1 + 0x94f) != *(int *)(iVar2 + 0x737)) &&
     (*(int *)(*piVar1 + 0x94f) = *(int *)(iVar2 + 0x737),
     (*(uint *)(*(int *)(param_1 + 0x58f4) + 0x1c) >> 0x18 & 1) != 0)) {
    uVar3 = *(uint *)(*piVar1 + 0x94f);
    if (uVar3 < 9) {
      if (uVar3 == 0) {
        fVar5 = *(float *)(param_1 + 0x51c);
      }
      else {
        fVar5 = (float)uVar3;
      }
    }
    else {
      fVar5 = 8.0;
    }
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (fVar5,*(undefined4 *)(param_1 + 0x14),uVar3 != 0);
    (*extraout_w11)(uVar4);
  }
  return;
}

