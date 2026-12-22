/*
 * FUN_10008450 at 10008450
 * undefined FUN_10008450(void)
 * Address ranges: 10008450-10008653
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10008450(int param_1)

{
  char *pcVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  pcVar1 = (char *)(param_1 + 0xad);
  if ((*pcVar1 != '\0') && (*(int *)(param_1 + 0x9c) != 0)) {
    FUN_10007380(param_1);
    piVar2 = (int *)(param_1 + 0x24);
    if (*piVar2 != 0) {
      puVar3 = (uint *)(param_1 + 0x2c);
      FUN_100b7d70(*piVar2,0xffffffff,*puVar3 >> 2);
      FUN_100b7cc0(*piVar2 + (*puVar3 & 0xfffffffc),0xff,*puVar3 & 3);
      piVar4 = (int *)(param_1 + 0x28);
      FUN_100b7d70(*piVar4,0xffffffff,*puVar3 >> 2);
      FUN_100b7cc0(*piVar4 + (*puVar3 & 0xfffffffc),0xff,*puVar3 & 3);
      uVar5 = (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) + 0xfff;
      bVar7 = *(byte *)((uVar5 >> 0xc & 7) + 0x100c1440);
      pbVar6 = (byte *)(*piVar2 + (uVar5 >> 0xf));
      *pbVar6 = *pbVar6 & bVar7;
      pbVar6 = (byte *)(*piVar4 + (uVar5 >> 0xf));
      *pbVar6 = *pbVar6 & bVar7;
    }
    if (((*pcVar1 != '\0') && (iVar8 = *(int *)(param_1 + 0x9c), iVar8 != 0)) &&
       (*(char *)(param_1 + 0xac) == '\0')) {
      iVar9 = *(int *)(param_1 + 0xa4);
      uVar5 = *(uint *)(param_1 + 0x68);
      if (*(int *)(param_1 + 0xa8) == *(int *)(param_1 + 0xa0)) {
        FUN_1009f000(iVar8,iVar9,(*(uint *)(param_1 + 0x80) >> 3) * uVar5 * *(int *)(param_1 + 100))
        ;
      }
      else {
        uVar10 = 0;
        if (uVar5 != 0) {
          do {
            FUN_1009f000(iVar8,iVar9,(uint)(*(int *)(param_1 + 0x80) * *(int *)(param_1 + 100)) >> 3
                        );
            uVar10 = uVar10 + 1;
            iVar9 = *(int *)(param_1 + 0xa8) + iVar9;
            iVar8 = *(int *)(param_1 + 0xa0) + iVar8;
          } while (uVar10 < *(uint *)(param_1 + 0x68));
        }
      }
    }
    *pcVar1 = '\0';
  }
  return;
}

