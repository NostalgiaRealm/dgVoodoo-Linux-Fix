/*
 * FUN_1007e720 at 1007e720
 * undefined FUN_1007e720(void)
 * Address ranges: 1007e720-1007e8a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1007e720(int param_1)

{
  uint *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  char cVar7;
  undefined1 uVar8;
  short sVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_150 [272];
  
  if ((DAT_100a8928 & 1) == 0) {
    DAT_100a8928 = DAT_100a8928 | 1;
    uRam100a8878 = 0x50b943729bd05598;
    _DAT_100a8870 = 0xbc2bdf056d99cbf4;
    DAT_100a8880 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar12 = 0;
    do {
      sVar6 = (&DAT_100a1060)[uVar12];
      sVar9 = FUN_10085550(*(undefined2 *)(*(int *)(param_1 + 0x30) + uVar12 * 2));
      if ((&DAT_100a8870)[uVar12] != (short)(sVar9 - sVar6)) {
        return 0;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 9);
    if (uVar12 == 9) {
      iVar4 = *(int *)(param_1 + 0x18);
      iVar11 = *(int *)(iVar4 + 0x3c) + iVar4;
      if (*(int *)(iVar11 + 0x7c) != 0) {
        uVar12 = 0;
        iVar11 = *(int *)(iVar11 + 0x78) + iVar4;
        iVar5 = *(int *)(iVar11 + 0x20);
        puVar1 = (uint *)(iVar11 + 0x18);
        if (*puVar1 != 0) {
          do {
            iVar11 = 0;
            pcVar2 = (char *)(*(int *)(iVar5 + iVar4 + uVar12 * 4) + iVar4);
            cVar7 = *pcVar2;
            while (cVar7 != '\0') {
              uVar8 = FUN_10085580(pcVar2[iVar11]);
              puVar3 = auStack_150 + iVar11;
              iVar11 = iVar11 + 1;
              *puVar3 = uVar8;
              cVar7 = pcVar2[iVar11];
            }
            uVar10 = FUN_1007e690(auStack_150,iVar11);
            if ((uVar10 & 1) != 0) {
              return 1;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *puVar1);
        }
      }
    }
  }
  return 0;
}

