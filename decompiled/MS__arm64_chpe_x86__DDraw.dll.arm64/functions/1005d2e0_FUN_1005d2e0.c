/*
 * FUN_1005d2e0 at 1005d2e0
 * undefined FUN_1005d2e0(void)
 * Address ranges: 1005d2e0-1005d333
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005d2e0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined8 local_c;
  undefined4 local_4;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    local_10 = *param_2;
    local_c = 0;
    local_4 = 0;
    puVar2 = &local_10;
  }
  uVar1 = FUN_1004dc98(*(undefined4 *)(param_1 + 4),&DAT_100bf910,puVar2,param_3);
  return uVar1;
}

