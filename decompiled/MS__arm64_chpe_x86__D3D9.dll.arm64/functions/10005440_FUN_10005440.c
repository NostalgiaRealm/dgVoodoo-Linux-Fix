/*
 * FUN_10005440 at 10005440
 * undefined FUN_10005440(void)
 * Address ranges: 10005440-10005543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10005440(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (((&DAT_10196572)[param_2 * 0x230] == '\0') &&
     (uVar4 = FUN_1003d0d0(param_1,param_2,(&DAT_10196394)[param_2 * 0x8c]), (uVar4 & 1) != 0)) {
    uVar2 = *(uint *)((int)&DAT_1019650c + param_2 * 0x230 + 4);
    uVar1 = 0x20;
    if (uVar2 != 8) {
      uVar1 = uVar2;
    }
    if (uVar1 == 8) {
      uVar6 = 0x29;
    }
    else {
      uVar6 = 0;
      pcVar3 = (&PTR_DAT_10192454)[*(int *)(param_1 + 8) * 100];
      if (*pcVar3 != -1) {
        iVar5 = 0;
        do {
          if (*(byte *)((byte)pcVar3[iVar5] + 0x10185828) == uVar1) {
            uVar6 = *(undefined4 *)(&DAT_10185860 + (uint)(byte)pcVar3[iVar5] * 4);
            break;
          }
          iVar5 = iVar5 + 1;
        } while (pcVar3[iVar5] != -1);
      }
    }
    *(undefined4 *)(&DAT_10195f70 + param_2 * 0x20) = uVar6;
  }
  return *(undefined4 *)(&DAT_10195f70 + param_2 * 0x20);
}

