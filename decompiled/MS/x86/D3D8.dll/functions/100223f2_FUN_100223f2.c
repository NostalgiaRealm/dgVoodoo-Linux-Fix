/*
 * FUN_100223f2 at 100223f2
 * undefined __stdcall FUN_100223f2(int param_1)
 * Address ranges: 100223f2-10022468
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100223f2(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_c;
  undefined4 uStack_8;
  
  uVar3 = 0x500;
  if (*(uint *)(param_1 + 0x17c) < 0x501) {
    uVar3 = *(uint *)(param_1 + 0x17c);
  }
  uVar2 = 0x400;
  if (*(uint *)(param_1 + 0x180) < 0x401) {
    uVar2 = *(uint *)(param_1 + 0x180);
  }
  uVar1 = *(uint *)(param_1 + 0x1f8);
  uVar3 = (*(uint *)(param_1 + 400) >> 3) * uVar2 * uVar3;
  if ((*(int *)(param_1 + 0x1fc) == 0) && (uVar1 <= uVar3)) {
    uStack_8 = 0;
    local_c = 0;
  }
  else {
    local_c = uVar1 - uVar3;
    uStack_8 = *(int *)(param_1 + 0x1fc) - (uint)(uVar1 < uVar3);
  }
  *(int *)(param_1 + 0x200) = local_c;
  *(int *)(param_1 + 0x204) = uStack_8;
  return;
}

