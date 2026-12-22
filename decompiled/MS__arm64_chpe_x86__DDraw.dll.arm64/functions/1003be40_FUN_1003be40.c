/*
 * FUN_1003be40 at 1003be40
 * undefined FUN_1003be40(void)
 * Address ranges: 1003be40-1003bf53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003be40(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  uVar8 = 0x80070057;
  if (param_3 == 0) {
    pcVar1 = (char *)(param_1 + 0x5c);
    uVar8 = 0x88760005;
    if (*pcVar1 == '\0') {
      *(int *)(param_1 + 0x58) = 0;
      *pcVar1 = '\x01';
      uVar8 = 0;
      if (param_2 != 0) {
        iVar7 = *(int *)(param_2 + 4);
        puVar2 = (uint *)(iVar7 + 0x148);
        *(int *)(param_1 + 0x58) = iVar7;
        puVar3 = (uint *)(iVar7 + 0x144);
        uVar5 = *puVar2;
        piVar4 = (int *)(iVar7 + 0x140);
        if (*puVar3 == uVar5) {
          uVar6 = uVar5 << 1;
          if (uVar5 == 0) {
            uVar6 = 0x10;
          }
          iVar7 = uVar6 * 4;
          if (uVar6 >> 0x1e != 0) {
            iVar7 = -1;
          }
          iVar7 = FUN_1009ed10(iVar7);
          if (iVar7 == 0) {
            *pcVar1 = '\0';
            return 0x80004005;
          }
          FUN_1009f000(iVar7,*piVar4,((ulonglong)*puVar2 & 0x3fffffff) << 2);
          FUN_1009ed30(*piVar4);
          *piVar4 = iVar7;
          *puVar2 = uVar6;
        }
        *(int *)(*piVar4 + *puVar3 * 4) = param_1;
        *puVar3 = *puVar3 + 1;
      }
    }
  }
  return uVar8;
}

