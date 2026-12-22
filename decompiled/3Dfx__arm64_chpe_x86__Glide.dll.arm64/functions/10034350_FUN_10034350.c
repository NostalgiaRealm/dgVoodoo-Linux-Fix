/*
 * FUN_10034350 at 10034350
 * undefined FUN_10034350(void)
 * Address ranges: 10034350-100346d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034350(int param_1,undefined1 *param_2)

{
  uint uVar1;
  
  FUN_10031ab0(param_1,*param_2);
  FUN_10050c70(param_1,param_2[0x61],param_2[0x62],param_2[99],param_2[100],
               *(undefined4 *)(param_2 + 0x65),param_2[0x134]);
  FUN_10050d50(param_1,param_2[0x69],param_2[0x6a],param_2[0x6b],param_2[0x6c],
               *(undefined4 *)(param_2 + 0x6d));
  FUN_10050700(param_1,param_2[2],param_2[3],param_2[4],param_2[5]);
  FUN_10050890(param_1,param_2[0x24]);
  FUN_10050900(param_1,param_2[0x25]);
  FUN_10050990(param_1,*(undefined4 *)(param_2 + 0x26));
  FUN_10050b20(param_1,*(undefined4 *)(param_2 + 6));
  FUN_10050a80(param_1,*(undefined4 *)(param_2 + 0x1a));
  FUN_10050a00(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_10050f70(param_1,param_2[0x22]);
  FUN_10050ff0(param_1,param_2[0x23]);
  FUN_10051080(param_1,param_2 + 0x2a);
  FUN_100511f0(param_1,*(undefined4 *)(param_2 + 0x53));
  FUN_100512b0(param_1,*(undefined2 *)(param_2 + 0x51));
  FUN_1002d210(param_1,0);
  FUN_10050e40(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_10032560(param_1,*(undefined4 *)(param_2 + 0x43));
  FUN_100326e0(param_1,param_2[0x47]);
  FUN_10032640(param_1,param_2[0x48]);
  FUN_10032840(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_10031b30(param_1,param_2[0x4e]);
  FUN_10031b90(param_1,*(undefined2 *)(param_2 + 0x4f));
  FUN_10031bf0(param_1,param_2[0x4d]);
  FUN_100342d0(param_1,param_2[0x3a]);
  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x33) != 0) {
    do {
      FUN_10050040(param_1,uVar1,param_2[uVar1 + 0x57]);
      FUN_1004fb60(param_1,uVar1,param_2[uVar1 * 0x41 + 0x71],param_2[uVar1 * 0x41 + 0x72]);
      FUN_1004fc80(param_1,uVar1,param_2[uVar1 * 0x41 + 0x73],param_2[uVar1 * 0x41 + 0x74]);
      FUN_1004fc00(*(undefined4 *)(param_2 + uVar1 * 0x41 + 0x86),param_1,uVar1);
      FUN_100500d0(param_1,uVar1,param_2[uVar1 * 0x41 + 0x75],param_2[uVar1 * 0x41 + 0x76],
                   param_2[uVar1 * 0x41 + 0x77],param_2[uVar1 * 0x41 + 0x78],
                   *(undefined4 *)(param_2 + uVar1 * 0x41 + 0x79),
                   *(undefined4 *)(param_2 + uVar1 * 0x41 + 0x7d));
      FUN_10050400(param_1,uVar1,param_2[uVar1 * 0x41 + 0x81],
                   *(undefined4 *)(param_2 + (uVar1 + 2) * 0x41));
      FUN_10050340(*(undefined4 *)(param_2 + uVar1 * 0x41 + 0x8c),param_1,uVar1,
                   param_2[uVar1 * 0x41 + 0x8a],param_2[uVar1 * 0x41 + 0x8b]);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(*(int *)(param_1 + 4) + 0x33));
  }
  uVar1 = 0;
  do {
    FUN_10050500(param_1,uVar1,param_2[uVar1 + 0x5a]);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  return;
}

