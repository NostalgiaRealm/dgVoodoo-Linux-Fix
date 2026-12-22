/*
 * FUN_100035e0 at 100035e0
 * undefined FUN_100035e0(void)
 * Address ranges: 100035e0-10003633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100035e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_10004be0(param_1,param_2);
  if (*(uint *)(param_1 + 8) < 2) {
    puVar1 = (undefined4 *)(DAT_1015cfec + 0x94b);
  }
  else {
    puVar1 = (undefined4 *)(iVar2 + 200);
  }
  return *puVar1;
}

