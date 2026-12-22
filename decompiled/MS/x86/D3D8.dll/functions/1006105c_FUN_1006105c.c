/*
 * FUN_1006105c at 1006105c
 * undefined4 __stdcall FUN_1006105c(int param_1, int param_2)
 * Address ranges: 1006105c-100610ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1006105c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 + -0x88;
  if (param_1 == 0) {
    iVar2 = 0;
  }
  iVar3 = param_2 + -0x88;
  if (param_2 == 0) {
    iVar3 = 0;
  }
  if ((param_1 == 0) ||
     (((param_2 = *(uint *)(iVar2 + 0xdc), param_2 == *(uint *)(iVar3 + 0xdc) &&
       (param_2 = *(uint *)(iVar2 + 0xe0), param_2 == *(uint *)(iVar3 + 0xe0))) &&
      (param_2 = *(uint *)(iVar2 + 0xe4), param_2 == *(uint *)(iVar3 + 0xe4))))) {
    uVar1 = CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  else {
    uVar1 = param_2 & 0xffffff00;
  }
  return uVar1;
}

