/*
 * FUN_10088a00 at 10088a00
 * undefined FUN_10088a00(void)
 * Address ranges: 10088a00-10088b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10088a00(int param_1)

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
  
  if ((DAT_100b4c48 & 1) == 0) {
    DAT_100b4c48 = DAT_100b4c48 | 1;
    uRam100b4bb8 = 0x50b943729bd05598;
    _DAT_100b4bb0 = 0xbc2bdf056d99cbf4;
    DAT_100b4bc0 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar12 = 0;
    do {
      sVar6 = (&DAT_100ac980)[uVar12];
      sVar9 = FUN_10090460(*(undefined2 *)(*(int *)(param_1 + 0x30) + uVar12 * 2));
      if ((&DAT_100b4bb0)[uVar12] != (short)(sVar9 - sVar6)) {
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
              uVar8 = FUN_10090490(pcVar2[iVar11]);
              puVar3 = auStack_150 + iVar11;
              iVar11 = iVar11 + 1;
              *puVar3 = uVar8;
              cVar7 = pcVar2[iVar11];
            }
            uVar10 = FUN_10088970(auStack_150,iVar11);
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

