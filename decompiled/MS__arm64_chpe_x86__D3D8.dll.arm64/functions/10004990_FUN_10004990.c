/*
 * FUN_10004990 at 10004990
 * undefined FUN_10004990(void)
 * Address ranges: 10004990-10004a93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10004990(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (((&DAT_101589b2)[param_2 * 0x230] == '\0') &&
     (uVar4 = FUN_10033a60(param_1,param_2,(&DAT_101587d4)[param_2 * 0x8c]), (uVar4 & 1) != 0)) {
    uVar2 = *(uint *)((int)&DAT_1015894c + param_2 * 0x230 + 4);
    uVar1 = 0x20;
    if (uVar2 != 8) {
      uVar1 = uVar2;
    }
    if (uVar1 == 8) {
      uVar6 = 0x29;
    }
    else {
      uVar6 = 0;
      pcVar3 = (&PTR_DAT_101553a8)[*(int *)(param_1 + 8) * 0x4d];
      if (*pcVar3 != -1) {
        iVar5 = 0;
        do {
          if (*(byte *)((byte)pcVar3[iVar5] + 0x10149fb8) == uVar1) {
            uVar6 = *(undefined4 *)(&DAT_10149fe0 + (uint)(byte)pcVar3[iVar5] * 4);
            break;
          }
          iVar5 = iVar5 + 1;
        } while (pcVar3[iVar5] != -1);
      }
    }
    *(undefined4 *)(&DAT_10158250 + param_2 * 8) = uVar6;
  }
  return *(undefined4 *)(&DAT_10158250 + param_2 * 8);
}

