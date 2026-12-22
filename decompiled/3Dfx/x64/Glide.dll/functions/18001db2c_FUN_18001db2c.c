/*
 * FUN_18001db2c at 18001db2c
 * uint * __fastcall FUN_18001db2c(longlong param_1, uint * param_2, ulonglong param_3, uint * param_4, longlong param_5)
 * Address ranges: 18001db2c-18001dbbe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18001db2c(longlong param_1,uint *param_2,ulonglong param_3,uint *param_4,longlong param_5
                    )

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_5 == 0) {
    param_5 = *(longlong *)(param_1 + 8);
  }
  uVar1 = *(uint *)(param_5 + 0xa2);
  uVar2 = *(uint *)(param_5 + 0xa6);
  *param_2 = uVar1;
  param_2[1] = uVar2;
  if ((uVar1 == 0) || (uVar2 == 0)) {
    uVar5 = *(uint *)(param_1 + 0x20 + (param_3 & 0xffffffff) * 8) / *param_4;
    uVar3 = *(uint *)(param_1 + 0x24 + (param_3 & 0xffffffff) * 8) / param_4[1];
    uVar4 = 1;
    if (uVar5 != 0) {
      uVar4 = uVar5;
    }
    uVar5 = 1;
    if (uVar3 != 0) {
      uVar5 = uVar3;
    }
    if (uVar1 == uVar2) {
      if (uVar4 < uVar5) {
        uVar5 = uVar4;
      }
      *param_2 = uVar5;
    }
    else if (uVar1 == 0) {
      *param_2 = uVar4;
      return param_2;
    }
    param_2[1] = uVar5;
  }
  return param_2;
}

