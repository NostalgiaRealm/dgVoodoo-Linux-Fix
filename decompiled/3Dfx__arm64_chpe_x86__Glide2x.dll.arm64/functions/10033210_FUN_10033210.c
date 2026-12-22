/*
 * FUN_10033210 at 10033210
 * undefined FUN_10033210(void)
 * Address ranges: 10033210-10033593
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033210(int param_1,undefined1 *param_2)

{
  uint uVar1;
  
  FUN_10030970(param_1,*param_2);
  FUN_1004fb30(param_1,param_2[0x61],param_2[0x62],param_2[99],param_2[100],
               *(undefined4 *)(param_2 + 0x65),param_2[0x134]);
  FUN_1004fc10(param_1,param_2[0x69],param_2[0x6a],param_2[0x6b],param_2[0x6c],
               *(undefined4 *)(param_2 + 0x6d));
  FUN_1004f5c0(param_1,param_2[2],param_2[3],param_2[4],param_2[5]);
  FUN_1004f750(param_1,param_2[0x24]);
  FUN_1004f7c0(param_1,param_2[0x25]);
  FUN_1004f850(param_1,*(undefined4 *)(param_2 + 0x26));
  FUN_1004f9e0(param_1,*(undefined4 *)(param_2 + 6));
  FUN_1004f940(param_1,*(undefined4 *)(param_2 + 0x1a));
  FUN_1004f8c0(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_1004fe30(param_1,param_2[0x22]);
  FUN_1004feb0(param_1,param_2[0x23]);
  FUN_1004ff40(param_1,param_2 + 0x2a);
  FUN_100500b0(param_1,*(undefined4 *)(param_2 + 0x53));
  FUN_10050170(param_1,*(undefined2 *)(param_2 + 0x51));
  FUN_1002c0d0(param_1,0);
  FUN_1004fd00(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_10031420(param_1,*(undefined4 *)(param_2 + 0x43));
  FUN_100315a0(param_1,param_2[0x47]);
  FUN_10031500(param_1,param_2[0x48]);
  FUN_10031700(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_100309f0(param_1,param_2[0x4e]);
  FUN_10030a50(param_1,*(undefined2 *)(param_2 + 0x4f));
  FUN_10030ab0(param_1,param_2[0x4d]);
  FUN_10033190(param_1,param_2[0x3a]);
  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x33) != 0) {
    do {
      FUN_1004ef00(param_1,uVar1,param_2[uVar1 + 0x57]);
      FUN_1004ea20(param_1,uVar1,param_2[uVar1 * 0x41 + 0x71],param_2[uVar1 * 0x41 + 0x72]);
      FUN_1004eb40(param_1,uVar1,param_2[uVar1 * 0x41 + 0x73],param_2[uVar1 * 0x41 + 0x74]);
      FUN_1004eac0(*(undefined4 *)(param_2 + uVar1 * 0x41 + 0x86),param_1,uVar1);
      FUN_1004ef90(param_1,uVar1,param_2[uVar1 * 0x41 + 0x75],param_2[uVar1 * 0x41 + 0x76],
                   param_2[uVar1 * 0x41 + 0x77],param_2[uVar1 * 0x41 + 0x78],
                   *(undefined4 *)(param_2 + uVar1 * 0x41 + 0x79),
                   *(undefined4 *)(param_2 + uVar1 * 0x41 + 0x7d));
      FUN_1004f2c0(param_1,uVar1,param_2[uVar1 * 0x41 + 0x81],
                   *(undefined4 *)(param_2 + (uVar1 + 2) * 0x41));
      FUN_1004f200(*(undefined4 *)(param_2 + uVar1 * 0x41 + 0x8c),param_1,uVar1,
                   param_2[uVar1 * 0x41 + 0x8a],param_2[uVar1 * 0x41 + 0x8b]);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(*(int *)(param_1 + 4) + 0x33));
  }
  uVar1 = 0;
  do {
    FUN_1004f3c0(param_1,uVar1,param_2[uVar1 + 0x5a]);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  return;
}

