/*
 * FUN_1000c818 at 1000c818
 * undefined FUN_1000c818(void)
 * Address ranges: 1000c818-1000c8d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000c818(uint param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  if (param_2 <= (int)param_3) {
    do {
      if (((param_1 & 3) == 3) || ((param_3 & 1) == (uint)((param_1 & 3) != 1))) {
        uVar4 = *(uint *)(&DAT_100a9dc8 + param_3 * 4);
        uVar2 = uVar4 >> (ulonglong)(*(byte *)(param_4 + 0x100a9dc3) & 0x1f);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        uVar1 = uVar4;
        if (param_4 < 0) {
          uVar1 = uVar2;
          uVar2 = uVar4;
        }
        uVar4 = param_5;
        if (param_5 == 0xff) {
          uVar4 = 0x1b;
        }
        if (uVar4 < 0x1c) {
          uVar4 = (uint)*(byte *)(uVar4 + 0x100a9df8);
        }
        else {
          uVar4 = 0;
        }
        iVar3 = iVar3 + ((uVar2 | uVar1 << 0x10) >> 0x10) * (uVar2 & 0xffff) * uVar4;
      }
      param_3 = param_3 - 1;
    } while (param_2 <= (int)param_3);
  }
  return iVar3;
}

