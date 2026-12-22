/*
 * FUN_100a8d40 at 100a8d40
 * undefined FUN_100a8d40(void)
 * Address ranges: 100a8d40-100a8dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100a8d40(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined1 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  undefined1 uVar2;
  
  if (((*(char *)(param_2 + param_4 + 0xca) != '\x02' || param_4 != 7) ||
      (*(char *)(*(int *)(param_2 + 0x10) + 0x4aa0) != '\x01')) ||
     (uVar2 = 1, *(char *)(*(int *)(param_2 + 0x10) + 0x4aa1) != '\x01')) {
    uVar2 = 0;
  }
  uVar1 = FUN_1009e840(param_1,param_3,param_2,param_4 | 0x410100,param_5,param_6,
                       *(undefined1 *)(param_2 + param_4 + 0xda),0,uVar2);
  *(uint *)(param_2 + param_4 * 4 + 0xec) = uVar1;
  return uVar1 == (param_4 | 0x410100);
}

