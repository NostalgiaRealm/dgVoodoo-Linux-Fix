/*
 * FUN_10009870 at 10009870
 * undefined FUN_10009870(void)
 * Address ranges: 10009870-1000991f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10009870(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_1007a820(param_2,&DAT_100945f0,0x10);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar1 = FUN_1007a820(param_2,&DAT_10094600,0x10);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0x28);
    }
    else {
      iVar1 = FUN_1007a820(param_2,&DAT_10094610,0x10);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(param_1 + 0x34);
      }
      else {
        iVar1 = FUN_1007a820(param_2,&DAT_10094620,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        puVar2 = (undefined4 *)(param_1 + 0x40);
      }
    }
  }
  return *puVar2;
}

