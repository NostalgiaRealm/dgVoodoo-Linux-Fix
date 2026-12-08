/*
 * FUN_10018840 at 10018840
 * undefined FUN_10018840(void)
 * Address ranges: 10018840-10018ce3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018840(int param_1,undefined1 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_1001dcd0(param_1,*param_2);
  FUN_1001dd50(param_1,param_2[1]);
  FUN_100195d0(param_1,param_2[0x66],param_2[0x67],param_2[0x68],param_2[0x69],
               *(undefined4 *)(param_2 + 0x6a),param_2[0x1ae]);
  FUN_100196b0(param_1,param_2[0x6e],param_2[0x6f],param_2[0x70],param_2[0x71],
               *(undefined4 *)(param_2 + 0x72));
  FUN_10019060(param_1,param_2[2],param_2[3],param_2[4],param_2[5]);
  FUN_100191f0(param_1,param_2[0x24]);
  FUN_10019260(param_1,param_2[0x25]);
  FUN_100192f0(param_1,*(undefined4 *)(param_2 + 0x26));
  FUN_10019480(param_1,*(undefined4 *)(param_2 + 6));
  FUN_100193e0(param_1,*(undefined4 *)(param_2 + 0x1a));
  FUN_10019360(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_100198e0(param_1,param_2[0x22]);
  FUN_10019960(param_1,param_2[0x23]);
  FUN_10019a00(param_1,param_2 + 0x2a);
  FUN_10019b60(param_1,*(undefined4 *)(param_2 + 0x53));
  FUN_10019c20(param_1,*(undefined2 *)(param_2 + 0x51));
  FUN_1000e700(param_1,0);
  FUN_100197a0(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_1001e8f0(param_1,*(undefined4 *)(param_2 + 0x43));
  FUN_1001ea70(param_1,param_2[0x47]);
  FUN_1001e9d0(param_1,param_2[0x48]);
  FUN_1001ebc0(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_1001df50(param_1,param_2[0x4e]);
  FUN_1001dfb0(param_1,*(undefined2 *)(param_2 + 0x4f));
  FUN_1001e010(param_1,param_2[0x4d]);
  FUN_10018780(param_1,param_2[0x3a]);
  piVar1 = (int *)(param_1 + 4);
  uVar3 = 0;
  if (*(int *)(*piVar1 + 0x33) != 0) {
    do {
      FUN_100381c0(param_1,uVar3,param_2[uVar3 + 0x57]);
      iVar2 = uVar3 * 0x55;
      FUN_10037c90(param_1,uVar3,param_2[iVar2 + 0xaf],param_2[iVar2 + 0xb0]);
      FUN_10037db0(param_1,uVar3,param_2[iVar2 + 0xb1],param_2[iVar2 + 0xb2]);
      FUN_10037d30(*(undefined4 *)(param_2 + iVar2 + 0xc4),param_1,uVar3);
      FUN_10038250(param_1,uVar3,param_2[iVar2 + 0xb3],param_2[iVar2 + 0xb4],param_2[iVar2 + 0xb5],
                   param_2[iVar2 + 0xb6],*(undefined4 *)(param_2 + iVar2 + 0xb7),
                   *(undefined4 *)(param_2 + iVar2 + 0xbb));
      FUN_10038480(param_1,uVar3,param_2[iVar2 + 0xbf],*(undefined4 *)(param_2 + iVar2 + 0xc0));
      FUN_100383c0(*(undefined4 *)(param_2 + iVar2 + 0xca),param_1,uVar3,param_2[iVar2 + 200],
                   param_2[iVar2 + 0xc9]);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(*piVar1 + 0x33));
  }
  FUN_1000eb10(param_1,*(undefined4 *)(param_2 + 0x5a),*(undefined4 *)(param_2 + 0x5e));
  FUN_1000ea90(param_1,*(undefined4 *)(param_2 + 0x62));
  uVar3 = 0;
  if (*(int *)(*piVar1 + 0x33) != 0) {
    do {
      iVar2 = uVar3 * 0x55;
      FUN_1000ec80(param_1,uVar3,*(undefined4 *)(param_2 + iVar2 + 0xce),
                   *(undefined4 *)(param_2 + iVar2 + 0xd2));
      FUN_1000ebf0(param_1,uVar3,*(undefined4 *)(param_2 + iVar2 + 0xd6));
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(*piVar1 + 0x33));
  }
  return;
}

