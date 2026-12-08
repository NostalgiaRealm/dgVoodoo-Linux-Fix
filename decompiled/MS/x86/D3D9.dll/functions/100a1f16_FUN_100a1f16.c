/*
 * FUN_100a1f16 at 100a1f16
 * uint __fastcall FUN_100a1f16(uint * param_1, uint * param_2)
 * Address ranges: 100a1f16-100a1f41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100a1f16(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((((uVar1 <= *param_2) && (uVar1 = param_1[1], uVar1 <= param_2[1])) &&
      (uVar1 = param_1[2], uVar1 <= param_2[2])) &&
     ((uVar1 = param_1[3], uVar1 <= param_2[3] && (uVar1 = param_1[4], uVar1 <= param_2[4])))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

