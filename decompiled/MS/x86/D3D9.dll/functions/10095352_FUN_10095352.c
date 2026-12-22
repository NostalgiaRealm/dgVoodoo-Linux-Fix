/*
 * FUN_10095352 at 10095352
 * undefined4 __stdcall FUN_10095352(int param_1, uint param_2, uint param_3, uint param_4)
 * Address ranges: 10095352-10095455
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10095352(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = param_3;
  uVar5 = 0x8876086c;
  if ((((((param_2 < 0x10) || (param_2 == 0x100)) || (param_2 == 0x101)) ||
       ((param_2 == 0x102 || (param_2 == 0x103)))) ||
      ((param_2 == 0x104 && ((param_3 != 0 && (param_3 < 0xe)))))) &&
     ((&DAT_100e0748)[param_3 * 8] != '\0')) {
    FUN_10003eef((void *)((int)&param_3 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    if (*(char *)(param_1 + -0x62f0) == '\0') {
      FUN_10092944((void *)(param_1 + -0x66b4),param_2,uVar3,param_4);
    }
    else {
      iVar4 = param_2 * 0xe;
      iVar1 = *(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4);
      if (param_2 < 0x100) {
        *(uint *)(iVar1 + 0x4abc + (iVar4 + uVar3) * 4) = param_4;
        uVar3 = iVar4 + uVar3;
        pbVar2 = (byte *)(iVar1 + 0xac24 + (uVar3 >> 5) * 4 + ((int)(uVar3 & 0x1f) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar3 & 7);
      }
      else {
        *(uint *)(iVar1 + 0x163c + (iVar4 + uVar3) * 4) = param_4;
        uVar3 = (uVar3 - 0xe00) + iVar4;
        pbVar2 = (byte *)(iVar1 + 0xac40 + (uVar3 >> 5) * 4 + ((int)(uVar3 & 0x1f) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar3 & 7);
      }
    }
    uVar5 = 0;
    FUN_10003f38((char *)((int)&param_3 + 3));
  }
  return uVar5;
}

