/*
 * FUN_180079cf8 at 180079cf8
 * undefined FUN_180079cf8(void)
 * Address ranges: 180079cf8-180079fdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180079cf8(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  longlong lVar9;
  byte bVar10;
  
  pbVar1 = (byte *)(param_2 + 0x1c1);
  lVar9 = *(longlong *)(param_2 + 0x1b0);
  pbVar2 = (byte *)(param_2 + 0x1c5);
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  *(undefined1 *)(param_2 + 0x1c8) = 1;
  uVar8 = 0;
  do {
    uVar6 = (*(uint *)(lVar9 + 0x20) & *(uint *)(lVar9 + 0xc)) >> (ulonglong)(uVar8 & 0x1f) & 7;
    if (uVar6 == 1) {
LAB_180079d4c:
      *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 1;
      *(byte *)(param_2 + 0x1c4) = *(byte *)(param_2 + 0x1c4) | 1;
    }
    else if (uVar6 == 2) {
LAB_180079db8:
      *(byte *)(param_2 + 0x1c3) = *(byte *)(param_2 + 0x1c3) | 1;
    }
    else if (uVar6 == 3) {
      *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 1;
      *(byte *)(param_2 + 0x1c4) = *(byte *)(param_2 + 0x1c4) | 1;
      if ((*(uint *)(lVar9 + 0x44) >> 0x1d & 1) != 0) goto LAB_180079db8;
    }
    else if (uVar6 == 4) goto LAB_180079d4c;
    uVar8 = uVar8 + 3;
  } while (uVar8 != 0x18);
  if ((*(uint *)(lVar9 + 0x44) >> 0x1a & 1) == 0) {
    if ((*(uint *)(param_2 + 0x1ac) >> 1 & 1) != 0) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 8;
      goto LAB_180079df4;
    }
  }
  else if ((*(uint *)(lVar9 + 0x44) >> 0x18 & 3) - 1 < 3) {
    *(byte *)(param_2 + 0x1c3) = *(byte *)(param_2 + 0x1c3) | 2;
LAB_180079df4:
    *(undefined1 *)(param_2 + 0x1c8) = 0;
  }
  else if ((*(uint *)(param_2 + 0x1ac) >> 1 & 1) != 0) {
    *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 8;
  }
  iVar4 = *(int *)(lVar9 + 0x44);
  puVar3 = (uint *)(param_2 + 0x1ac);
  *(byte *)(param_2 + 0x1c9) = (byte)((uint)iVar4 >> 0x1f);
  if (iVar4 < 0) {
    uVar8 = 0;
    do {
      if ((*(uint *)(lVar9 + 0x28) >> (ulonglong)(uVar8 & 0x1f) & 7) != 0) {
        if (((int)*(uint *)(lVar9 + 0x28) < 0) && ((*puVar3 >> 2 & 1) != 0)) {
          *(byte *)(param_2 + 0x1c0) = *(byte *)(param_2 + 0x1c0) | 4;
        }
        else {
          *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 4;
        }
        if (((*(uint *)(lVar9 + 0x24) >> (ulonglong)(uVar8 & 0x1f) & 7) != 3) ||
           (((*(uint *)(lVar9 + 0x44) ^ 0xffffffff) & 0x20100000) == 0)) {
          *pbVar1 = *pbVar1 | 4;
        }
        *(undefined1 *)(param_2 + 0x1ca) = 1;
      }
      uVar8 = uVar8 + 3;
    } while (uVar8 != 0x18);
    cVar5 = *(char *)(param_2 + 0x1ca);
    if ((cVar5 != '\0') && ((*(uint *)(lVar9 + 0x44) >> 0x14 & 1) != 0)) {
      *(undefined1 *)(param_2 + 0x1c8) = 0;
    }
    if ((*puVar3 & 1) != 0) {
      if ((*(uint *)(lVar9 + 0x2c) & 3) == 1) {
        *pbVar2 = *pbVar2 | 7;
      }
      if ((*(uint *)(lVar9 + 0x2c) & 0xc) == 4) {
        *pbVar2 = *pbVar2 | 7;
      }
      bVar7 = (*(uint *)(lVar9 + 0x2c) & 0x30) == 0x10;
      if (cVar5 == '\0') {
        if (bVar7) {
          bVar10 = *(byte *)(param_2 + 0x1c5) | 8;
          goto LAB_180079f28;
        }
      }
      else {
        if (bVar7) {
          *pbVar2 = *pbVar2 | 0xf;
        }
        if ((*(uint *)(lVar9 + 0x2c) & 0xc0) == 0x40) {
          bVar10 = *pbVar2 | 7;
LAB_180079f28:
          *(byte *)(param_2 + 0x1c5) = bVar10;
        }
      }
    }
    if ((*puVar3 >> 1 & 1) == 0) {
      return;
    }
    if ((*(uint *)(lVar9 + 0x2c) & 3) == 2) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 7;
    }
    if ((*(uint *)(lVar9 + 0x2c) & 0xc) == 8) {
      *(byte *)(param_2 + 0x1c6) = *(byte *)(param_2 + 0x1c6) | 7;
    }
    bVar7 = (*(uint *)(lVar9 + 0x2c) & 0x30) != 0x20;
    if (cVar5 == '\0') {
      if (bVar7) {
        return;
      }
      bVar10 = *(byte *)(param_2 + 0x1c6) | 8;
      goto LAB_180079fd4;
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
  bVar10 = *(byte *)(param_2 + 0x1c6) | 7;
LAB_180079fd4:
  *(byte *)(param_2 + 0x1c6) = bVar10;
  return;
}

