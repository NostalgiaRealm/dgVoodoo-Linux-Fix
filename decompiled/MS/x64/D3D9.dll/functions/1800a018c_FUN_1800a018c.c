/*
 * FUN_1800a018c at 1800a018c
 * undefined1 __fastcall FUN_1800a018c(longlong param_1, uint param_2, int param_3, int param_4)
 * Address ranges: 1800a018c-1800a08d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800a018c(longlong param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  undefined *puVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  longlong local_res8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  undefined8 local_a8 [13];
  
  uVar19 = param_3 * *(int *)(param_1 + 0x3c) + param_2;
  if (*(longlong *)(param_1 + 0x1c8) == 0) {
LAB_1800a0698:
    uVar16 = 0;
    if (((*(int *)(param_1 + 0x2c) != 0) ||
        ((*(byte *)(param_1 + 0x270 + (ulonglong)(uVar19 >> 6) * 8 +
                   ((longlong)(ulonglong)(uVar19 & 0x3f) >> 3)) >> ((ulonglong)(uVar19 & 0x3f) & 7)
         & 1) == 0)) || (*(longlong *)(param_1 + 0x1c8) == 0)) goto LAB_1800a0727;
    bVar1 = (byte)param_2 & 0x1f;
    bVar2 = (byte)param_2 & 0x1f;
    uVar5 = 1;
    if (*(uint *)(param_1 + 0x28) >> bVar2 != 0) {
      uVar5 = *(uint *)(param_1 + 0x28) >> bVar2;
    }
    uVar6 = 1;
    if (*(uint *)(param_1 + 0x24) >> bVar1 != 0) {
      uVar6 = *(uint *)(param_1 + 0x24) >> bVar1;
    }
    FUN_18009faac(param_1,param_2,param_3,0.0,0.0,(float)(int)uVar6,(float)(int)uVar5,0);
  }
  else {
    uVar13 = (ulonglong)uVar19 * 0x20;
    BVar4 = IsRectEmpty((RECT *)(*(longlong *)(param_1 + 0x1c8) + (uVar13 | 0x10)));
    if (BVar4 != 0) goto LAB_1800a0698;
    lVar12 = *(longlong *)(param_1 + 0x1c8);
    fVar20 = (float)*(int *)(uVar13 + 0x10 + lVar12);
    fVar21 = (float)*(int *)(uVar13 + 0x14 + lVar12);
    fVar22 = (float)*(int *)(uVar13 + 0x18 + lVar12);
    fVar23 = (float)*(int *)(uVar13 + 0x1c + lVar12);
    if (*(int *)(param_1 + 0x44) - 3U < 3) {
      local_res8 = *(longlong *)(param_1 + 0x7c);
      if (local_res8 == 0) {
        local_res8 = *(longlong *)(param_1 + 0x74);
      }
      uVar17 = *(undefined4 *)(param_1 + 0xa8);
      plVar7 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1980),&local_c0,
                             *(uint *)(param_1 + 0x94),uVar19);
      plVar8 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1970),&local_b8,
                             *(uint *)(param_1 + 0x220),0);
      plVar9 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1970),&local_b0,
                             *(uint *)(param_1 + 0x1d0),0);
      FUN_180096e50(*(longlong *)(param_1 + 0x130),*(uint *)(param_1 + 0x2c),
                    *(uint *)(param_1 + 0x2c),param_2,uVar19,param_2,param_3,uVar19,
                    *(float *)(param_1 + 0x244) * fVar20,*(float *)(param_1 + 0x248) * fVar21,
                    *(float *)(param_1 + 0x244) * fVar22,*(float *)(param_1 + 0x248) * fVar23,fVar20
                    ,fVar21,fVar22,fVar23,0,0,*(undefined8 *)(param_1 + 0x1b8),
                    *(undefined8 *)(param_1 + 0x208),local_res8,(undefined8 *)&DAT_1800fc500,
                    (undefined8 *)&DAT_1800fc500,plVar9,plVar8,plVar7,0,0,uVar17,'\0',0x17,1);
      puVar15 = &DAT_1800fc6b8;
      if ((((&DAT_1800fc6b8)[*(uint *)(param_1 + 0x2c)] != '\0') &&
          (uVar10 = FUN_18009e6a0(param_1), puVar15[uVar10 & 0xffffffff] != '\0')) &&
         (*(char *)((ulonglong)*(uint *)(param_1 + 0x20) * 0x20 + 0x6e9 +
                   *(longlong *)(param_1 + 0x50)) != '\0')) {
        local_res8 = *(longlong *)(param_1 + 0x7c);
        iVar18 = (*(int *)(param_1 + 0x34) + param_3) * *(int *)(param_1 + 0x3c) + param_2;
        if (local_res8 == 0) {
          local_res8 = *(longlong *)(param_1 + 0x74);
        }
        uVar17 = *(undefined4 *)(param_1 + 0xa8);
        plVar7 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1980),&local_b0,
                               *(uint *)(param_1 + 0x94),uVar19);
        plVar8 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1970),&local_b8,
                               *(uint *)(param_1 + 0x220),1);
        plVar9 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1970),&local_c0,
                               *(uint *)(param_1 + 0x1d0),1);
        FUN_180096e50(*(longlong *)(param_1 + 0x130),*(uint *)(param_1 + 0x2c),
                      *(uint *)(param_1 + 0x2c),param_2,iVar18,param_2,param_3,iVar18,
                      *(float *)(param_1 + 0x244) * fVar20,*(float *)(param_1 + 0x248) * fVar21,
                      *(float *)(param_1 + 0x244) * fVar22,*(float *)(param_1 + 0x248) * fVar23,
                      fVar20,fVar21,fVar22,fVar23,0,0,*(undefined8 *)(param_1 + 0x1b8),
                      *(undefined8 *)(param_1 + 0x208),local_res8,(undefined8 *)&DAT_1800fc500,
                      (undefined8 *)&DAT_1800fc500,plVar9,plVar8,plVar7,0,0,uVar17,'\0',0x27,1);
      }
      uVar10 = (ulonglong)(uVar19 & 0x3f);
      pbVar3 = (byte *)(param_1 + 0x250 + (ulonglong)(uVar19 >> 6) * 8 + ((longlong)uVar10 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar10 & 7));
      pbVar3 = (byte *)(param_1 + 0x280 + (ulonglong)(uVar19 >> 6) * 8 + ((longlong)uVar10 >> 3));
      *pbVar3 = *pbVar3 | '\x01' << (uVar10 & 7);
    }
    else {
      FUN_18009faac(param_1,param_2,param_3,fVar20,fVar21,fVar22,fVar23,0);
    }
    SetRectEmpty((LPRECT)(*(longlong *)(param_1 + 0x1c8) + (uVar13 | 0x10)));
  }
  uVar16 = 1;
LAB_1800a0727:
  uVar17 = 0;
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (*(longlong *)(param_1 + 0x7c) != 0) {
      if (param_4 == 2) {
        if (*(longlong *)(param_1 + 0x208) == 0) {
          return uVar16;
        }
        bVar1 = *(byte *)(param_1 + 0x280 + (ulonglong)(uVar19 >> 6) * 8 +
                         ((longlong)(ulonglong)(uVar19 & 0x3f) >> 3)) >>
                ((ulonglong)(uVar19 & 0x3f) & 7);
      }
      else {
        if (param_4 != 1) {
          return uVar16;
        }
        if (*(longlong *)(param_1 + 0x154) == 0) {
          return uVar16;
        }
        bVar1 = *(byte *)(param_1 + 0x250 + (ulonglong)(uVar19 >> 6) * 8 +
                         ((longlong)(ulonglong)(uVar19 & 0x3f) >> 3)) >>
                ((ulonglong)(uVar19 & 0x3f) & 7);
      }
      if ((bVar1 & 1) == 0) {
        FUN_18009f410(param_1,param_2,param_3,param_4);
      }
    }
  }
  else if ((param_4 == 1) && (uVar13 = *(ulonglong *)(param_1 + 0x7c), uVar13 != 0)) {
    uVar10 = (ulonglong)(uVar19 & 0x3f);
    if ((*(byte *)(param_1 + 0x250 + (ulonglong)(uVar19 >> 6) * 8 + ((longlong)uVar10 >> 3)) >>
         (uVar10 & 7) & 1) == 0) {
      if (*(char *)(param_1 + 0x24c) == '\0') {
        uVar17 = 0;
        puVar11 = FUN_1800abcec(param_1,local_a8);
        uVar14 = *(undefined4 *)((longlong)puVar11 + 4);
      }
      else {
        lVar12 = 0x94;
        if (*(int *)(param_1 + 0x2c) != 0x15) {
          lVar12 = 0x84;
        }
        uVar14 = *(undefined4 *)(lVar12 + *(longlong *)(param_1 + 0x130));
      }
      FUN_180097094(*(longlong *)(param_1 + 0x130),(longlong *)(param_1 + 0x60),param_1 + 0x60,
                    uVar13,*(ulonglong *)(param_1 + 0x74),uVar17,uVar17,uVar19,uVar17,uVar17,uVar19,
                    uVar17,uVar17,uVar14,uVar17,uVar17,
                    (int *)(*(longlong *)(param_1 + 0x84) + 0x10 + (ulonglong)uVar19 * 0x20),
                    *(uint *)(param_1 + 0x1a0),1,'\x01',(char)uVar17);
      pbVar3 = (byte *)(param_1 + 0x250 + (ulonglong)(uVar19 >> 6) * 8 + ((longlong)uVar10 >> 3));
      *pbVar3 = *pbVar3 | '\x01' << (uVar10 & 7);
    }
  }
  return uVar16;
}

