/*
 * FUN_10027028 at 10027028
 * undefined FUN_10027028(void)
 * Address ranges: 10027028-1002708f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10027028(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_2 * param_3;
  if (*(uint *)(param_1 + 0xaac) < uVar2) {
    puVar1 = (undefined4 *)(param_1 + 0xaa8);
    FUN_1011e2b0(*puVar1);
    *puVar1 = 0;
    *(uint *)(param_1 + 0xaac) = uVar2;
    uVar3 = FUN_1011e290(uVar2);
    *puVar1 = uVar3;
  }
  return *(int *)(param_1 + 0xaa8) != 0;
}

