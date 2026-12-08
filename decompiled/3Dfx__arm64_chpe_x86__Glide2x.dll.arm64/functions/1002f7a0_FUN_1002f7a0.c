/*
 * FUN_1002f7a0 at 1002f7a0
 * undefined FUN_1002f7a0(void)
 * Address ranges: 1002f7a0-1002fbb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002f7a0(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_1002ca90(param_1,*param_2);
  FUN_10048b10(param_1,param_2[0x61],param_2[0x62],param_2[99],param_2[100],
               *(undefined4 *)(param_2 + 0x65),param_2[0x134]);
  FUN_10048bf0(param_1,param_2[0x69],param_2[0x6a],param_2[0x6b],param_2[0x6c],
               *(undefined4 *)(param_2 + 0x6d));
  FUN_100485a0(param_1,param_2[2],param_2[3],param_2[4],param_2[5]);
  FUN_10048730(param_1,param_2[0x24]);
  FUN_100487a0(param_1,param_2[0x25]);
  FUN_10048830(param_1,*(undefined4 *)(param_2 + 0x26));
  FUN_100489c0(param_1,*(undefined4 *)(param_2 + 6));
  FUN_10048920(param_1,*(undefined4 *)(param_2 + 0x1a));
  FUN_100488a0(param_1,*(int *)(param_2 + 0x1e) == 1);
  FUN_10048e20(param_1,param_2[0x22]);
  FUN_10048ea0(param_1,param_2[0x23]);
  FUN_10048f40(param_1,param_2 + 0x2a);
  FUN_100490a0(param_1,*(undefined4 *)(param_2 + 0x53));
  FUN_10049160(param_1,*(undefined2 *)(param_2 + 0x51));
  FUN_10028890(param_1,0);
  FUN_10048ce0(param_1,*(int *)(param_2 + 0x3b) != 0,*(int *)(param_2 + 0x3f) != 0);
  FUN_1002d4e0(param_1,*(undefined4 *)(param_2 + 0x43));
  FUN_1002d660(param_1,param_2[0x47]);
  FUN_1002d5c0(param_1,param_2[0x48]);
  FUN_1002d7b0(param_1,*(int *)(param_2 + 0x49) != 0);
  FUN_1002cb10(param_1,param_2[0x4e]);
  FUN_1002cb70(param_1,*(undefined2 *)(param_2 + 0x4f));
  FUN_1002cbd0(param_1,param_2[0x4d]);
  FUN_1002f720(param_1,param_2[0x3a]);
  uVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x33) != 0) {
    do {
      FUN_10047e50(param_1,uVar2,param_2[uVar2 + 0x57]);
      iVar1 = uVar2 * 0x41;
      FUN_100479b0(param_1,uVar2,param_2[iVar1 + 0x71],param_2[iVar1 + 0x72]);
      FUN_10047ad0(param_1,uVar2,param_2[iVar1 + 0x73],param_2[iVar1 + 0x74]);
      FUN_10047a50(*(undefined4 *)(param_2 + iVar1 + 0x86),param_1,uVar2);
      FUN_10047ee0(param_1,uVar2,param_2[iVar1 + 0x75],param_2[iVar1 + 0x76],param_2[iVar1 + 0x77],
                   param_2[iVar1 + 0x78],*(undefined4 *)(param_2 + iVar1 + 0x79),
                   *(undefined4 *)(param_2 + iVar1 + 0x7d));
      FUN_10048120(param_1,uVar2,param_2[iVar1 + 0x81],*(undefined4 *)(param_2 + (uVar2 + 2) * 0x41)
                  );
      FUN_10048060(*(undefined4 *)(param_2 + iVar1 + 0x8c),param_1,uVar2,param_2[iVar1 + 0x8a],
                   param_2[iVar1 + 0x8b]);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(*(int *)(param_1 + 4) + 0x33));
  }
  uVar2 = 0;
  do {
    FUN_100481f0(param_1,uVar2,param_2[uVar2 + 0x5a]);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  return;
}

