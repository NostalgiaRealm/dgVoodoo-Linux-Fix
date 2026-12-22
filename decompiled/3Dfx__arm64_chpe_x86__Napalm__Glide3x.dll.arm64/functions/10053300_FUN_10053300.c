/*
 * FUN_10053300 at 10053300
 * undefined FUN_10053300(void)
 * Address ranges: 10053300-100533af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10053300(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_1008d950(param_2,&DAT_100a87b0,0x10);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar1 = FUN_1008d950(param_2,&DAT_100a87c0,0x10);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0x28);
    }
    else {
      iVar1 = FUN_1008d950(param_2,&DAT_100a87d0,0x10);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(param_1 + 0x34);
      }
      else {
        iVar1 = FUN_1008d950(param_2,&DAT_100a87e0,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        puVar2 = (undefined4 *)(param_1 + 0x40);
      }
    }
  }
  return *puVar2;
}

