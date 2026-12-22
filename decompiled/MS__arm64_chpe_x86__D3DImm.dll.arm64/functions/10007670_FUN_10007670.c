/*
 * FUN_10007670 at 10007670
 * undefined FUN_10007670(void)
 * Address ranges: 10007670-100076d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10007670(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_2 * param_3;
  if (*(uint *)(param_1 + 0x9bc) < uVar2) {
    puVar1 = (undefined4 *)(param_1 + 0x9b8);
    FUN_100895e0(*puVar1);
    *puVar1 = 0;
    *(uint *)(param_1 + 0x9bc) = uVar2;
    uVar3 = FUN_100895c0(uVar2);
    *puVar1 = uVar3;
  }
  return *(int *)(param_1 + 0x9b8) != 0;
}

