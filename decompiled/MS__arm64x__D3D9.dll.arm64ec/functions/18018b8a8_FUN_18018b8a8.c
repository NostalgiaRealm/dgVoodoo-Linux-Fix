/*
 * FUN_18018b8a8 at 18018b8a8
 * undefined FUN_18018b8a8(void)
 * Address ranges: 18018b8a8-18018bb8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18018b8a8(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  byte bVar9;
  uint uVar10;
  
  pbVar1 = (byte *)(param_2 + 0x1c1);
  lVar8 = *(longlong *)(param_2 + 0x1b0);
  pbVar2 = (byte *)(param_2 + 0x1c5);
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  *(undefined1 *)(param_2 + 0x1c8) = 1;
  uVar10 = 0;
  do {
    uVar6 = (*(uint *)(lVar8 + 0x20) & *(uint *)(lVar8 + 0xc)) >> (ulonglong)(uVar10 & 0x1f) & 7;
    if (uVar6 == 1) {
LAB_18018b8fc:
      *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 1;
      *(byte *)(param_2 + 0x1c4) = *(byte *)(param_2 + 0x1c4) | 1;
    }
    else if (uVar6 == 2) {
LAB_18018b968:
      *(byte *)(param_2 + 0x1c3) = *(byte *)(param_2 + 0x1c3) | 1;
    }
    else if (uVar6 == 3) {
      *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 1;
      *(byte *)(param_2 + 0x1c4) = *(byte *)(param_2 + 0x1c4) | 1;
      if ((*(uint *)(lVar8 + 0x44) >> 0x1d & 1) != 0) goto LAB_18018b968;
    }
    else if (uVar6 == 4) goto LAB_18018b8fc;
    uVar10 = uVar10 + 3;
  } while (uVar10 != 0x18);
  if ((*(uint *)(lVar8 + 0x44) >> 0x1a & 1) == 0) {
    if ((*(uint *)(param_2 + 0x1ac) >> 1 & 1) != 0) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 8;
      goto LAB_18018b9a4;
    }
  }
  else if ((*(uint *)(lVar8 + 0x44) >> 0x18 & 3) - 1 < 3) {
    *(byte *)(param_2 + 0x1c3) = *(byte *)(param_2 + 0x1c3) | 2;
LAB_18018b9a4:
    *(undefined1 *)(param_2 + 0x1c8) = 0;
  }
  else if ((*(uint *)(param_2 + 0x1ac) >> 1 & 1) != 0) {
    *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 8;
  }
  iVar4 = *(int *)(lVar8 + 0x44);
  puVar3 = (uint *)(param_2 + 0x1ac);
  *(byte *)(param_2 + 0x1c9) = (byte)((uint)iVar4 >> 0x1f);
  if (iVar4 < 0) {
    uVar10 = 0;
    do {
      if ((*(uint *)(lVar8 + 0x28) >> (ulonglong)(uVar10 & 0x1f) & 7) != 0) {
        if (((int)*(uint *)(lVar8 + 0x28) < 0) && ((*puVar3 >> 2 & 1) != 0)) {
          *(byte *)(param_2 + 0x1c0) = *(byte *)(param_2 + 0x1c0) | 4;
        }
        else {
          *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 4;
        }
        if (((*(uint *)(lVar8 + 0x24) >> (ulonglong)(uVar10 & 0x1f) & 7) != 3) ||
           (((*(uint *)(lVar8 + 0x44) ^ 0xffffffff) & 0x20100000) == 0)) {
          *pbVar1 = *pbVar1 | 4;
        }
        *(undefined1 *)(param_2 + 0x1ca) = 1;
      }
      uVar10 = uVar10 + 3;
    } while (uVar10 != 0x18);
    cVar5 = *(char *)(param_2 + 0x1ca);
    if ((cVar5 != '\0') && ((*(uint *)(lVar8 + 0x44) >> 0x14 & 1) != 0)) {
      *(undefined1 *)(param_2 + 0x1c8) = 0;
    }
    if ((*puVar3 & 1) != 0) {
      if ((*(uint *)(lVar8 + 0x2c) & 3) == 1) {
        *pbVar2 = *pbVar2 | 7;
      }
      if ((*(uint *)(lVar8 + 0x2c) & 0xc) == 4) {
        *pbVar2 = *pbVar2 | 7;
      }
      bVar7 = (*(uint *)(lVar8 + 0x2c) & 0x30) == 0x10;
      if (cVar5 == '\0') {
        if (bVar7) {
          bVar9 = *(byte *)(param_2 + 0x1c5) | 8;
          goto LAB_18018bad8;
        }
      }
      else {
        if (bVar7) {
          *pbVar2 = *pbVar2 | 0xf;
        }
        if ((*(uint *)(lVar8 + 0x2c) & 0xc0) == 0x40) {
          bVar9 = *pbVar2 | 7;
LAB_18018bad8:
          *(byte *)(param_2 + 0x1c5) = bVar9;
        }
      }
    }
    if ((*puVar3 >> 1 & 1) == 0) {
      return;
    }
    if ((*(uint *)(lVar8 + 0x2c) & 3) == 2) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 7;
    }
    if ((*(uint *)(lVar8 + 0x2c) & 0xc) == 8) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 7;
    }
    bVar7 = (*(uint *)(lVar8 + 0x2c) & 0x30) != 0x20;
    if (cVar5 == '\0') {
      if (bVar7) {
        return;
      }
      bVar9 = *(byte *)(param_2 + 0x1c6) | 8;
      goto LAB_18018bb84;
    }
    if (!bVar7) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 0xf;
    }
    if ((*(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 0xc0) != 0x80) {
      return;
    }
  }
  else {
    if ((*puVar3 & 1) != 0) {
      *(byte *)(param_2 + 0x1c5) = *(byte *)(param_2 + 0x1c5) | 0xf;
    }
    if ((*puVar3 >> 1 & 1) == 0) {
      return;
    }
    *(undefined1 *)(param_2 + 0x1c8) = 0;
  }
  bVar9 = *(byte *)(param_2 + 0x1c6) | 7;
LAB_18018bb84:
  *(byte *)(param_2 + 0x1c6) = bVar9;
  return;
}

