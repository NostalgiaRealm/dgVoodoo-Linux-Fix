/*
 * FUN_180065c58 at 180065c58
 * undefined FUN_180065c58(void)
 * Address ranges: 180065c58-180065ce7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180065c58(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x314) == 0) {
    uVar1 = FUN_1800f4500(param_2,1,1);
    *(undefined4 *)(param_2 + 0x314) = uVar1;
    FUN_1800f5960(param_2,param_3,0x37,uVar1,1,0x41010d,0,*(undefined4 *)(param_2 + 0xa8),0xe4,
                  0x3f800000,*(undefined4 *)(param_2 + 0xa8),0xe4,0xbf800000,0);
  }
  return *(undefined4 *)(param_2 + 0x314);
}

