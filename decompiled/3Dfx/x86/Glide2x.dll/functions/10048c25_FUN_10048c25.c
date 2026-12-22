/*
 * FUN_10048c25 at 10048c25
 * undefined __fastcall FUN_10048c25(int * param_1, int * param_2, uint param_3, uint * param_4)
 * Address ranges: 10048c25-1004902c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_10048c25(int *param_1,int *param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  char cVar4;
  uint uVar2;
  uint uVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
  uint local_c8;
  uint local_c4 [31];
  uint auStack_48 [4];
  int *local_38;
  int *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  byte local_11;
  uint local_10;
  uint local_c;
  byte local_5;
  
  local_38 = param_2;
  uVar7 = ((param_3 & 0x80000000) != 0) + 1;
  local_34 = param_1;
  local_c = uVar7;
  if ((param_3 & 0x80000000) != 0) {
    local_c4[0] = *param_4;
    param_4 = param_4 + 1;
  }
  if (((param_3 & 0x7ff) == 0x26) || (local_1c = 1, (param_3 & 0x7ff) == 0x4d)) {
    local_1c = 2;
  }
  local_18 = local_18 & 0xffffff00;
  local_28 = 0;
  do {
    uVar2 = *param_4;
    param_4 = param_4 + 1;
    if (uVar2 == 0) goto LAB_10048fd9;
    if ((local_28 == 0) || (uVar2 != 0xffffffff)) {
      if (uVar2 != 0xffffffff) goto LAB_10048cb7;
    }
    else {
      do {
        uVar2 = *param_4;
        param_4 = param_4 + 1;
      } while (uVar2 == 0xffffffff);
LAB_10048cb7:
      local_11 = (byte)*param_4;
      local_c = 0;
      local_5 = 0;
      local_10 = uVar2 & 0x40000000;
      if (local_10 != 0) {
        local_c = param_4[1];
        param_4 = param_4 + 2;
        while (local_c == 0xffffffff) {
          local_c = *param_4;
          param_4 = param_4 + 1;
        }
        local_5 = (byte)*param_4;
      }
      param_4 = param_4 + 1;
      local_2c = uVar2 & 0xff;
      local_20 = uVar2 >> 0x10 & 3;
      local_24 = local_2c;
      if (1 < local_20) {
        local_24 = uVar2 >> 0xe & 3;
      }
      local_18 = uVar2;
      uVar2 = FUN_10048b6b(uVar2,local_11);
      iVar10 = local_20 + 1;
      bVar11 = local_10 != 0;
      (&local_c8)[uVar7] = uVar2;
      *(uint *)((int)local_c4 + uVar7 * 4) = local_24;
      *(uint *)((int)local_c4 + (uVar7 + 1) * 4) = local_2c;
      if (bVar11) {
        uVar2 = FUN_10048b2f(local_c,local_5,1,&local_c8 + uVar7,0,0);
        (&local_c8)[uVar7 + iVar10] = uVar2;
        *(uint *)((int)local_c4 + (uVar7 + iVar10) * 4) = local_c & 0xff;
        iVar10 = local_20 + 3;
      }
      uVar2 = local_18;
      uVar7 = uVar7 + iVar10;
      local_c = uVar7;
      local_18 = local_18 >> 0x12 & 0xffffff03;
    }
    local_28 = local_28 + 1;
  } while (local_28 < local_1c);
  if (uVar2 != 0) {
    uVar2 = *param_4;
    while( true ) {
      puVar9 = param_4 + 1;
      local_24 = uVar2;
      if (uVar2 == 0) break;
      if (uVar2 != 0xffffffff) {
        local_1c = *puVar9;
        puVar9 = param_4 + 2;
        uVar5 = uVar2 >> 8 & 0x3f;
        local_10 = local_1c & 0x100;
        bVar1 = (byte)local_1c;
        local_5 = bVar1;
        if (local_10 != 0) {
          uVar6 = local_1c & 0xff;
          cVar4 = (char)local_18;
          while (cVar4 != '\0') {
            uVar3 = CONCAT11(cVar4,(char)uVar6) & 0xffffff03;
            local_5 = (char)uVar6 << 2 | (byte)uVar3;
            uVar6 = (uint)local_5;
            cVar4 = (char)(uVar3 >> 8) + -1;
          }
        }
        local_20 = local_1c & 0xff;
        if (local_10 != 0) {
          local_20 = (uint)(byte)(bVar1 + (char)local_18);
        }
        if (uVar5 == 4) {
          local_30 = uVar2 >> 0x14;
          local_1c = uVar2 & 0x80000000;
          uVar5 = local_30 & 7;
          if (uVar5 != 0) {
            uVar6 = 0;
            do {
              uVar3 = *puVar9;
              puVar9 = puVar9 + 1;
              auStack_48[uVar6] = uVar3 & (~(uVar2 << 4) | 0x7fffffff) ^ local_1c;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar5);
          }
          if ((local_30 & 4) == 0) {
            local_5 = 0;
            bVar1 = 0;
            uVar2 = 1;
LAB_10048f75:
            uVar2 = FUN_100492f5(4,bVar1,0,uVar2,0,0,0);
          }
          else {
            if ((local_24 & 0x10000000) == 0) {
              bVar1 = 0xe4;
              uVar2 = uVar5;
              goto LAB_10048f75;
            }
            local_5 = 0xe4;
            uVar2 = FUN_1004934d(4,(byte)local_20,0,uVar5,0,0,0);
          }
          uVar6 = 0;
          (&local_c8)[uVar7] = uVar2;
          bVar1 = local_5;
          if (uVar5 != 0) {
            local_30 = (uint)local_5;
            uVar2 = (int)local_c4 + uVar7 * 4;
            local_10 = uVar2;
            do {
              *(uint *)(uVar2 + uVar6 * 4) = auStack_48[bVar1 >> ((char)uVar6 * '\x02' & 0x1fU) & 3]
              ;
              uVar6 = uVar6 + 1;
              uVar7 = local_c;
            } while (uVar6 < uVar5);
          }
          uVar7 = uVar7 + 1 + uVar5;
        }
        else {
          if ((uVar5 == 8) || (uVar5 == 9)) {
            puVar9 = param_4 + 3;
            uVar5 = 0;
            local_10 = param_4[2];
            uVar6 = local_2c >> 8;
            local_2c = local_2c & 0xffffff00;
            if ((uVar2 & 0x40000000) != 0) {
              uVar5 = param_4[3];
              puVar8 = param_4 + 4;
              while (uVar5 == 0xffffffff) {
                uVar5 = *puVar8;
                puVar8 = puVar8 + 1;
              }
              puVar9 = puVar8 + 1;
              local_2c = CONCAT31((int3)uVar6,(byte)*puVar8);
            }
            bVar1 = local_5;
            if ((uVar2 & 0x10000000) != 0) {
              bVar1 = (byte)local_20;
            }
            iVar10 = FUN_10048540(local_34,&local_c8 + uVar7,uVar2,local_10,bVar1,uVar5,
                                  (byte)local_2c);
          }
          else {
            uVar5 = 0;
            uVar6 = local_28 >> 8;
            local_28 = local_28 & 0xffffff00;
            if ((uVar2 & 0x40000000) != 0) {
              uVar5 = param_4[2];
              puVar8 = param_4 + 3;
              while (uVar5 == 0xffffffff) {
                uVar5 = *puVar8;
                puVar8 = puVar8 + 1;
              }
              puVar9 = puVar8 + 1;
              local_28 = CONCAT31((int3)uVar6,(byte)*puVar8);
            }
            bVar1 = local_5;
            if ((uVar2 & 0x10000000) != 0) {
              bVar1 = (byte)local_20;
            }
            iVar10 = FUN_1004883e(local_34,&local_c8 + uVar7,uVar2,bVar1,uVar5,(byte)local_28);
          }
          uVar7 = uVar7 + iVar10;
        }
        local_c = uVar7;
      }
      uVar2 = *puVar9;
      param_4 = puVar9;
    }
  }
LAB_10048fd9:
  local_c8 = (uVar7 & 0x7f) << 0x18 | param_3;
  if ((uVar7 != 0) && ((char)local_38[3] != '\0')) {
    if ((uint)local_38[2] < (local_38[1] + uVar7 * 4) - *local_38) {
      FUN_10049046(local_38,uVar7 * 4);
    }
    iVar10 = uVar7 * 4;
    puVar9 = &local_c8;
    puVar8 = (uint *)local_38[1];
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar8 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar8 = puVar8 + 1;
    }
    local_38[1] = local_38[1] + iVar10;
  }
  return;
}

