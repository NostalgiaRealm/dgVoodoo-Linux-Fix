/*
 * FUN_10070fe2 at 10070fe2
 * uint * __stdcall FUN_10070fe2(uint * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, char param_6, char param_7)
 * Address ranges: 10070fe2-100713d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10070fe2(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                   char param_6,char param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint local_18;
  int local_8;
  
  *(undefined4 *)(param_5 + 0x470) = 0;
  uVar10 = *param_1;
  bVar4 = (byte)(uVar10 >> 0x10) & (byte)((uint)param_2 >> 0x10);
  uVar12 = uVar10 & 0x7ff;
  bVar9 = bVar4 & 0xf;
  bVar4 = bVar4 & 0xf;
  uVar10 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
  if (uVar10 == 0) {
    uVar8 = FUN_10070f36(param_5,uVar12);
    *(undefined4 *)(param_5 + 0x310) = uVar8;
    *(byte *)(param_5 + 0x314) = bVar9;
  }
  else {
    if (uVar10 != 3) {
      if (uVar10 == 4) {
        if (uVar12 == 0) {
          uVar10 = *(uint *)(param_5 + 0x1e8);
        }
        else if (uVar12 == 1) {
          bVar4 = 1;
          uVar10 = *(uint *)(param_5 + 0x1ec);
        }
        else {
          if (uVar12 != 2) goto LAB_1007111b;
          bVar4 = 2;
          uVar10 = *(uint *)(param_5 + 0x1f0);
        }
      }
      else {
        if (uVar10 == 5) {
          FUN_10070f67(param_5,*(uint *)(param_5 + 500 + uVar12 * 4),bVar9,(uint *)(param_5 + 0x310)
                      );
          *(undefined4 *)(param_5 + 0x470) = 0x2000;
          goto LAB_1007111b;
        }
        if (uVar10 != 6) goto LAB_1007111b;
        uVar10 = *(uint *)(param_5 + 0x1fc + uVar12 * 4);
      }
      FUN_10070f67(param_5,uVar10,bVar4,(uint *)(param_5 + 0x310));
      goto LAB_1007111b;
    }
    *(undefined4 *)(param_5 + 0x310) = *(undefined4 *)(param_5 + 0x224);
    *(undefined1 *)(param_5 + 0x314) = 1;
  }
  *(undefined4 *)(param_5 + 0x324) = 0xffffffff;
  *(undefined4 *)(param_5 + 0x328) = 0xffffffff;
  *(undefined4 *)(param_5 + 0x32c) = 0xffffffff;
  *(undefined4 *)(param_5 + 800) = 0xffffffff;
LAB_1007111b:
  local_18 = 0;
  if (param_3 != 0) {
    local_8 = 0;
    do {
      uVar10 = param_1[local_18 + 1];
      iVar13 = 0;
      if (local_18 == 1) {
        iVar13 = param_4;
      }
      iVar13 = (uVar10 & 0x7ff) + iVar13;
      uVar12 = uVar10 >> 0xd & 0xffffff01;
      uVar11 = uVar10 >> 0x10;
      bVar14 = (uVar10 & 0xf000000) == 0x1000000;
      bVar4 = (byte)(uVar10 >> 0x10);
      if (param_6 != '\0') {
        bVar4 = FUN_100c4ca8(bVar4,0xff);
        uVar11 = (uint)bVar4;
      }
      uVar6 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
      if (uVar6 == 0) {
        uVar8 = FUN_10070f36(param_5,iVar13);
        *(undefined4 *)(param_5 + 0x3c0 + local_8) = uVar8;
        *(char *)(param_5 + 0x3c4 + local_8) = (char)uVar11;
        *(undefined4 *)(param_5 + 0x3d0 + local_8) = 0xffffffff;
        *(undefined4 *)(param_5 + 0x3dc + local_8) = 0xffffffff;
        *(undefined4 *)(param_5 + 0x3d8 + local_8) = 0xffffffff;
        *(undefined4 *)(param_5 + 0x3d4 + local_8) = 0xffffffff;
      }
      else if (uVar6 == 1) {
        uVar8 = *(undefined4 *)(param_5 + 0xec + iVar13 * 4);
        *(char *)(param_5 + 0x3c4 + local_8) = (char)uVar11;
LAB_1007132c:
        *(undefined4 *)(param_5 + 0x3c0 + local_8) = uVar8;
        *(undefined4 *)(param_5 + 0x3d0 + local_8) = 0xffffffff;
        *(undefined4 *)(param_5 + 0x3dc + local_8) = 0xffffffff;
        *(undefined4 *)(param_5 + 0x3d8 + local_8) = 0xffffffff;
        *(undefined4 *)(param_5 + 0x3d4 + local_8) = 0xffffffff;
      }
      else if (uVar6 == 2) {
        cVar5 = (char)uVar12;
        if (((*(char *)(param_5 + 200) == '\0') || (cVar5 != '\0')) ||
           (iVar2 = *(int *)(param_5 + 0x10), *(char *)(iVar13 + 0x44f + iVar2) == '\0')) {
          FUN_1005ecc0((undefined4 *)(local_8 + 0x3c0 + param_5),uVar12 << 0x1e | 0x410804,bVar4,
                       iVar13 * 0x10 + 0x140);
          if (cVar5 != '\0') {
            uVar10 = *(uint *)(param_5 + 0x224);
            *(undefined1 *)(param_5 + 0x3e4 + local_8) = 0;
            *(uint *)(param_5 + 0x3e0 + local_8) = uVar10 | 0x10000000;
          }
        }
        else {
          uVar12 = 0xffffffff;
          uVar6 = uVar11 & 0xff;
          if (param_7 != '\0') {
            uVar12 = 0x7fffffff;
          }
          uVar7 = 0;
          if ((uVar10 & 0xf000000) == 0x1000000) {
            uVar7 = 0x80000000;
          }
          iVar13 = iVar13 * 4 + 0x214;
          uVar10 = *(uint *)(iVar2 + ((uVar6 >> 6) + iVar13) * 4);
          uVar3 = *(uint *)(iVar2 + ((uVar6 >> 4 & 3) + iVar13) * 4);
          uVar6 = *(uint *)(iVar2 + ((uVar6 >> 2 & 3) + iVar13) * 4);
          uVar11 = *(uint *)(iVar2 + ((uVar11 & 3) + iVar13) * 4);
          *(undefined4 *)(param_5 + 0x3c0 + local_8) = 0x410400;
          *(undefined1 *)(param_5 + 0x3c4 + local_8) = 0xe4;
          bVar14 = false;
          *(uint *)(param_5 + 0x3d0 + local_8) = uVar11 & uVar12 ^ uVar7;
          param_7 = '\0';
          *(uint *)(param_5 + 0x3d4 + local_8) = uVar6 & uVar12 ^ uVar7;
          *(uint *)(param_5 + 0x3d8 + local_8) = uVar3 & uVar12 ^ uVar7;
          *(uint *)(param_5 + 0x3dc + local_8) = uVar10 & uVar12 ^ uVar7;
        }
      }
      else if (uVar6 == 3) {
        uVar8 = *(undefined4 *)(param_5 + 0x224);
        *(undefined1 *)(param_5 + 0x3c4 + local_8) = 0xe4;
        goto LAB_1007132c;
      }
      uVar10 = 0;
      if (param_7 != '\0') {
        uVar10 = 0x8000000;
      }
      if (bVar14) {
        uVar10 = 0x80000000;
      }
      puVar1 = (uint *)(local_8 + 0x3c0 + param_5);
      *puVar1 = *puVar1 | uVar10;
      local_8 = local_8 + 0x30;
      local_18 = local_18 + 1;
    } while (local_18 < param_3);
  }
  return param_1 + param_3 + 1;
}

