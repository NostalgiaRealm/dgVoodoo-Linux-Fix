/*
 * FUN_1001ba70 at 1001ba70
 * undefined FUN_1001ba70(void)
 * Address ranges: 1001ba70-1001be6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ba70(int param_1,undefined1 *param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_10021710(param_1,*param_2);
  FUN_10021790(param_1,param_2[1]);
  FUN_1001c600(param_1,param_2[0x66],param_2[0x67],param_2[0x68],param_2[0x69],
               *(undefined4 *)(param_2 + 0x6a),param_2[0x1ae]);
  FUN_1001c6e0(param_1,param_2[0x6e],param_2[0x6f],param_2[0x70],param_2[0x71],
               *(undefined4 *)(param_2 + 0x72));
  FUN_1001c090(param_1,param_2[2],param_2[3],param_2[4],param_2[5]);
  FUN_1001c220(param_1,param_2[0x24]);
  FUN_1001c290(param_1,param_2[0x25]);
  FUN_1001c320(param_1,*(undefined4 *)(param_2 + 0x26));
  FUN_1001c4b0(param_1,*(undefined4 *)(param_2 + 6));
  FUN_1001c410(param_1,*(undefined4 *)(param_2 + 0x1a));
  FUN_1001c390(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_1001c900(param_1,param_2[0x22]);
  FUN_1001c980(param_1,param_2[0x23]);
  FUN_1001ca10(param_1,param_2 + 0x2a);
  FUN_1001cb80(param_1,*(undefined4 *)(param_2 + 0x53));
  FUN_1001cc40(param_1,*(undefined2 *)(param_2 + 0x51));
  FUN_10010750(param_1,0);
  FUN_1001c7d0(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_10022420(param_1,*(undefined4 *)(param_2 + 0x43));
  FUN_100225a0(param_1,param_2[0x47]);
  FUN_10022500(param_1,param_2[0x48]);
  FUN_10022700(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_10021990(param_1,param_2[0x4e]);
  FUN_100219f0(param_1,*(undefined2 *)(param_2 + 0x4f));
  FUN_10021a50(param_1,param_2[0x4d]);
  FUN_1001b800(param_1,param_2[0x3a]);
  piVar1 = (int *)(param_1 + 4);
  uVar2 = 0;
  if (*(int *)(*piVar1 + 0x33) != 0) {
    do {
      FUN_100409a0(param_1,uVar2,param_2[uVar2 + 0x57]);
      FUN_10040410(param_1,uVar2,param_2[uVar2 * 0x55 + 0xaf],param_2[uVar2 * 0x55 + 0xb0]);
      FUN_10040530(param_1,uVar2,param_2[uVar2 * 0x55 + 0xb1],param_2[uVar2 * 0x55 + 0xb2]);
      FUN_100404b0(*(undefined4 *)(param_2 + uVar2 * 0x55 + 0xc4),param_1,uVar2);
      FUN_10040a30(param_1,uVar2,param_2[uVar2 * 0x55 + 0xb3],param_2[uVar2 * 0x55 + 0xb4],
                   param_2[uVar2 * 0x55 + 0xb5],param_2[uVar2 * 0x55 + 0xb6],
                   *(undefined4 *)(param_2 + uVar2 * 0x55 + 0xb7),
                   *(undefined4 *)(param_2 + uVar2 * 0x55 + 0xbb));
      FUN_10040c90(param_1,uVar2,param_2[uVar2 * 0x55 + 0xbf],
                   *(undefined4 *)(param_2 + uVar2 * 0x55 + 0xc0));
      FUN_10040bd0(*(undefined4 *)(param_2 + uVar2 * 0x55 + 0xca),param_1,uVar2,
                   param_2[uVar2 * 0x55 + 200],param_2[uVar2 * 0x55 + 0xc9]);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(*piVar1 + 0x33));
  }
  FUN_10010ef0(param_1,*(undefined4 *)(param_2 + 0x5a),*(undefined4 *)(param_2 + 0x5e));
  FUN_10010e70(param_1,*(undefined4 *)(param_2 + 0x62));
  uVar2 = 0;
  if (*(int *)(*piVar1 + 0x33) != 0) {
    do {
      FUN_10011060(param_1,uVar2,*(undefined4 *)(param_2 + uVar2 * 0x55 + 0xce),
                   *(undefined4 *)(param_2 + uVar2 * 0x55 + 0xd2));
      FUN_10010fd0(param_1,uVar2,*(undefined4 *)(param_2 + uVar2 * 0x55 + 0xd6));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(*piVar1 + 0x33));
  }
  return;
}

