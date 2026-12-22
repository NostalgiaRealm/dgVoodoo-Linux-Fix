/*
 * FUN_1005fe70 at 1005fe70
 * undefined FUN_1005fe70(void)
 * Address ranges: 1005fe70-1005fee3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1005fe70(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_3 + 0x80) == 0) {
    uVar1 = *(undefined1 *)(param_3 + 0x136);
  }
  else {
    uVar1 = (param_6 & 4) == 0;
  }
  uVar2 = FUN_1009e5e0(param_1,param_2,param_3,param_4,param_5,3,~(param_6 >> 3) & 1,uVar1,
                       ~(byte)(param_6 >> 4) & 1);
  return uVar2;
}

