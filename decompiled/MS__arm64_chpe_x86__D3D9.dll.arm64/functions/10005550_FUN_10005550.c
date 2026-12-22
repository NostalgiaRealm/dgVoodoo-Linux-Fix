/*
 * FUN_10005550 at 10005550
 * undefined FUN_10005550(void)
 * Address ranges: 10005550-1000568b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10005550(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (((&DAT_10196572)[param_2 * 0x230] == '\0') &&
     (uVar3 = FUN_1003d0d0(param_1,param_2,(&DAT_10196394)[param_2 * 0x8c]), (uVar3 & 1) != 0)) {
    uVar1 = *(uint *)((int)&DAT_1019650c + param_2 * 0x230 + 4);
    uVar3 = 0x20;
    if (uVar1 != 8) {
      uVar3 = uVar1;
    }
    if (uVar3 == 8) {
      uVar5 = 0x29;
    }
    else {
      uVar5 = 0;
      pcVar2 = (&PTR_DAT_10192454)[*(int *)(param_1 + 8) * 100];
      if (*pcVar2 != -1) {
        iVar4 = 0;
        do {
          if (*(byte *)((byte)pcVar2[iVar4] + 0x10185828) == uVar3) {
            uVar5 = *(undefined4 *)(&DAT_10185860 + (uint)(byte)pcVar2[iVar4] * 4);
            break;
          }
          iVar4 = iVar4 + 1;
        } while (pcVar2[iVar4] != -1);
      }
    }
    *(undefined4 *)(&DAT_10195f70 + param_2 * 0x20) = uVar5;
  }
  *param_3 = (&DAT_101964fc)[param_2 * 0x8c];
  param_3[1] = (&DAT_10196500)[param_2 * 0x8c];
  param_3[2] = *(undefined4 *)(&DAT_1019650c + param_2 * 0x46);
  param_3[3] = *(undefined4 *)(&DAT_10195f70 + param_2 * 0x20);
  return;
}

