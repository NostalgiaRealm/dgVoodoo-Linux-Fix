/*
 * FUN_10004aa0 at 10004aa0
 * undefined FUN_10004aa0(void)
 * Address ranges: 10004aa0-10004bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10004aa0(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (((&DAT_101589b2)[param_2 * 0x230] == '\0') &&
     (uVar3 = FUN_10033a60(param_1,param_2,(&DAT_101587d4)[param_2 * 0x8c]), (uVar3 & 1) != 0)) {
    uVar1 = *(uint *)((int)&DAT_1015894c + param_2 * 0x230 + 4);
    uVar3 = 0x20;
    if (uVar1 != 8) {
      uVar3 = uVar1;
    }
    if (uVar3 == 8) {
      uVar5 = 0x29;
    }
    else {
      uVar5 = 0;
      pcVar2 = (&PTR_DAT_101553a8)[*(int *)(param_1 + 8) * 0x4d];
      if (*pcVar2 != -1) {
        iVar4 = 0;
        do {
          if (*(byte *)((byte)pcVar2[iVar4] + 0x10149fb8) == uVar3) {
            uVar5 = *(undefined4 *)(&DAT_10149fe0 + (uint)(byte)pcVar2[iVar4] * 4);
            break;
          }
          iVar4 = iVar4 + 1;
        } while (pcVar2[iVar4] != -1);
      }
    }
    *(undefined4 *)(&DAT_10158250 + param_2 * 8) = uVar5;
  }
  *param_3 = *(undefined4 *)(&DAT_1015893c + param_2 * 0x46);
  param_3[1] = *(undefined4 *)((int)&DAT_1015893c + param_2 * 0x230 + 4);
  param_3[2] = *(undefined4 *)(&DAT_1015894c + param_2 * 0x46);
  param_3[3] = *(undefined4 *)(&DAT_10158250 + param_2 * 8);
  return;
}

