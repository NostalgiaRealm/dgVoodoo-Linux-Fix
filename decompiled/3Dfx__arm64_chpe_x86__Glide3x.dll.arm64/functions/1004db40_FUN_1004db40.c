/*
 * FUN_1004db40 at 1004db40
 * undefined FUN_1004db40(void)
 * Address ranges: 1004db40-1004dbef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004db40(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_100881b0(param_2,&DAT_100a2470,0x10);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar1 = FUN_100881b0(param_2,&DAT_100a2480,0x10);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0x28);
    }
    else {
      iVar1 = FUN_100881b0(param_2,&DAT_100a2490,0x10);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(param_1 + 0x34);
      }
      else {
        iVar1 = FUN_100881b0(param_2,&DAT_100a24a0,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        puVar2 = (undefined4 *)(param_1 + 0x40);
      }
    }
  }
  return *puVar2;
}

