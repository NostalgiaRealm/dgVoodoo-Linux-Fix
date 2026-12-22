/*
 * FUN_100c0980 at 100c0980
 * undefined FUN_100c0980(void)
 * Address ranges: 100c0980-100c0aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100c0980(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(&DAT_1014be20 + param_3 * 4);
  *param_1 = 0;
  *(char *)param_1 = (char)(uVar6 >> 3);
  if (uVar6 == 0x20) {
    iVar5 = param_3 * 0x2c;
    cVar1 = (&DAT_10156ed6)[iVar5];
    cVar2 = (&DAT_10156ed4)[iVar5];
    cVar3 = (&DAT_10156ed0)[iVar5];
    cVar4 = (&DAT_10156ed2)[iVar5];
    *(byte *)((int)param_1 + 1) =
         (byte)(((((((int)cVar1 >> 3 & 0x3fU) << 2 | (uint)(int)cVar2 >> 3 & 0xff) & 0x3f) << 2 |
                 (uint)(int)cVar4 >> 3 & 0xff) & 0x3f) << 2) | (byte)((uint)(int)cVar3 >> 3);
    uVar6 = 0x80000;
    if (((int)cVar1 & 7U) == 0) {
      uVar6 = 0;
    }
    *param_1 = uVar6 | (uint)(((int)cVar2 & 7U) != 0) << 0x12 |
               (uint)(((int)cVar4 & 7U) != 0) << 0x11 | (uint)(((int)cVar3 & 7U) != 0) << 0x10 |
               *param_1 & 0xfff0ffff;
  }
  iVar5 = 0x3c;
  if (param_3 == 0x15) {
    iVar5 = 0x4c;
  }
  uVar6 = *param_1;
  if (*(int *)(iVar5 + param_2) == 9) {
    iVar5 = 2;
  }
  else {
    if (*(int *)(iVar5 + param_2) != 0x17) {
      uVar6 = uVar6 & 0xffcfffff;
      goto LAB_100c0a80;
    }
    iVar5 = 1;
  }
  uVar6 = uVar6 & 0xffc00000 | uVar6 & 0xfffff | iVar5 << 0x14;
LAB_100c0a80:
  *param_1 = uVar6 & 0xffbfffff | (uint)(*(char *)(param_3 + 0x1014be00) != '\0') << 0x16;
  return param_1;
}

