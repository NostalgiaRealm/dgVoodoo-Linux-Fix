/*
 * FUN_1801075e0 at 1801075e0
 * undefined FUN_1801075e0(void)
 * Address ranges: 1801075e0-180107847;18010784c-180107983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801075e0(longlong param_1,undefined4 param_2,int param_3,int param_4,longlong param_5,
             undefined8 param_6,longlong param_7,longlong param_8,uint param_9,longlong param_10)

{
  char *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 uVar16;
  uint in_stack_fffffffffffffe28;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined4 local_158;
  longlong local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar16 = 0x8876086c;
  if ((param_10 == 0) || (*(longlong *)(param_10 + 0x870) == 0)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
    if (2 < *(byte *)(*(longlong *)(param_10 + 0x868) + 1)) {
      bVar6 = true;
      goto LAB_180107650;
    }
  }
  bVar6 = false;
LAB_180107650:
  if ((((*(int *)(param_8 + 4) != 4) &&
       ((uint)((param_3 + param_4) * *(int *)(param_8 + 0xc)) <= *(uint *)(param_5 + 0x20))) &&
      (*(char *)(param_8 + 0x15) == '\x04' || bVar6)) &&
     ((*(uint *)(param_7 + 0x10) & (*(uint *)(param_1 + 0x67c8) ^ 0xffffffff)) == 0)) {
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_48 = 0;
    local_50 = 0;
    local_170 = param_6;
    uVar9 = FUN_18021da48(0);
    FUN_18021da90(0x3fc0);
    local_178 = 0;
    iVar10 = FUN_18011ac80(param_5,0,0,&local_178,param_9 & 0xfffffffe);
    if (-1 < iVar10) {
      iVar10 = *(int *)(param_1 + 0x698);
      if (bVar7) {
        lVar15 = *(longlong *)(param_10 + 0x10);
        lVar14 = 0;
        do {
          pcVar1 = (char *)(lVar15 + lVar14);
          if (pcVar1[0x10] != '\0') {
            uVar12 = 0;
            if (*(uint *)(param_7 + 8) != 0) {
              do {
                lVar2 = param_7 + (ulonglong)*(byte *)(param_7 + 0x214 + uVar12) * 8;
                uVar11 = (ulonglong)*(char *)(lVar2 + 0x14);
                if (*pcVar1 == *(char *)(lVar2 + 0x19)) {
                  (&local_150)[lVar14 * 2] =
                       (ulonglong)*(byte *)(lVar2 + 0x17) * 4 +
                       (ulonglong)*(uint *)(param_1 + 0x6788 + (uVar11 & 0xffffffff) * 4) +
                       *(longlong *)
                        (*(longlong *)(param_1 + 0x66c8 + (uVar11 & 0xffffffff) * 8) + 8);
                  uVar4 = *(undefined1 *)(lVar2 + 0x15);
                  *(undefined1 *)((longlong)&uStack_148 + lVar14 * 0x10 + 4) =
                       *(undefined1 *)(lVar2 + 0x18);
                  *(undefined1 *)((longlong)&uStack_148 + lVar14 * 0x10 + 5) = uVar4;
                  *(undefined4 *)(&uStack_148 + lVar14 * 2) =
                       *(undefined4 *)(param_1 + 0x6748 + (uVar11 & 0xffffffff) * 4);
                  break;
                }
                uVar13 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar13;
              } while (uVar13 < *(uint *)(param_7 + 8));
            }
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 != 0x10);
        uVar3 = *(undefined8 *)(param_10 + 0x870);
        lVar14 = *(longlong *)(param_10 + 0x878);
        if (lVar14 == 0) {
          local_158 = 0x100;
          local_168 = FUN_18021c090(0x100);
          local_160 = local_168;
          uVar12 = FUN_180113828(uVar3,&local_168);
          uVar8 = local_168;
          if ((uVar12 & 1) != 0) {
            iVar5 = (int)local_160 - (int)local_168;
            lVar14 = thunk_FUN_18021ce14(0,iVar5,0x1000,0x40);
            if (lVar14 != 0) {
                    /* WARNING: Subroutine does not return */
              thunk_FUN_180101c48(lVar14,uVar8,iVar5);
            }
          }
          FUN_18021c0c0(uVar8);
          lVar14 = 0;
          *(undefined8 *)(param_10 + 0x878) = 0;
        }
        if (*(byte *)(*(longlong *)(param_10 + 0x868) + 1) < 3) {
          lVar15 = 0;
        }
        else {
          lVar15 = *(longlong *)(param_10 + 0x10) + 0x4850;
        }
        FUN_180114988(param_1,uVar3,lVar14,*(undefined8 *)(param_10 + 0x10),&local_150,local_170,
                      lVar15,local_178,param_8,param_3,param_4,param_2,iVar10 != 0,0);
      }
      else {
        uVar12 = FUN_18010b938(param_1,param_7,&local_150);
        if ((uVar12 & 1) != 0) {
          uVar13 = 3;
          if (iVar10 == 0) {
            uVar13 = 1;
          }
          FUN_1801203e8(param_1,&local_150,local_178,param_8,
                        uVar13 | (uint)(*(int *)(param_1 + 0x69c) != 0) << 2,param_3,param_4,param_2
                        ,param_9 == 1,in_stack_fffffffffffffe28 & 0xffffff00);
        }
      }
      FUN_18011af30(param_5);
      if (iVar10 != 0) {
        *(byte *)(param_5 + 0x8c) =
             ~(byte)(*(uint *)(param_5 + 0x50) >> 5) & 1 | *(byte *)(param_5 + 0x8c);
      }
      uVar16 = 0;
    }
    FUN_18021da90(uVar9);
  }
  return uVar16;
}

