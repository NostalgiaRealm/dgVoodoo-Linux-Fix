/*
 * FUN_10004d80 at 10004d80
 * undefined FUN_10004d80(void)
 * Address ranges: 10004d80-10004e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10004d80(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_30 [16];
  
  if (param_2 < 6 && param_3 != (undefined4 *)0x0) {
    FUN_10096870(auStack_30);
    iVar1 = param_1 + param_2 * 0x10;
    param_4 = 0;
    *param_3 = *(undefined4 *)(param_1 + (param_2 + 0x23) * 0x10);
    param_3[1] = *(undefined4 *)(iVar1 + 0x234);
    param_3[2] = *(undefined4 *)(iVar1 + 0x238);
    param_3[3] = *(undefined4 *)(iVar1 + 0x23c);
    FUN_100967c0(auStack_30);
  }
  return param_4;
}

