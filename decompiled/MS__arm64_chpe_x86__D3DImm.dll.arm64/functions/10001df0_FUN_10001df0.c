/*
 * FUN_10001df0 at 10001df0
 * undefined FUN_10001df0(void)
 * Address ranges: 10001df0-10001e23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10001df0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
  uVar1 = uVar2 & 0xff;
  uVar3 = param_2;
  if ((uVar1 < 0x11) && (uVar3 = uVar1, uVar2 == 0)) {
    uVar3 = param_2;
  }
  return uVar3;
}

