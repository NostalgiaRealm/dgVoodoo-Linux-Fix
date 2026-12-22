/*
 * FUN_1004eec7 at 1004eec7
 * undefined4 __thiscall FUN_1004eec7(void * this, int param_1, uint * param_2, int * param_3, uint param_4, uint param_5)
 * Address ranges: 1004eec7-1004f312
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1004eec7(void *this,int param_1,uint *param_2,int *param_3,uint param_4,uint param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint local_90 [8];
  uint local_70 [11];
  uint local_44;
  uint local_40;
  void *local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  uint local_28;
  ushort *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  byte local_11;
  
  local_18 = 0;
  local_28 = 0;
  local_2c = 0xf0;
  local_3c = this;
  do {
    uVar6 = local_28;
    uVar1 = *(ushort *)(local_28 + 0xe4 + (int)param_2);
    local_30 = (uint)uVar1;
    local_1c = (int)param_2 + local_28;
    if ((uVar1 != 0) || (*(short *)(local_1c + 0x164) != 0)) {
      uVar2 = *(ushort *)(local_28 + 0x164 + (int)param_2);
      local_38 = (uint)uVar2;
      if ((uVar1 != (uVar2 & 0xfeff)) ||
         (local_11 = 1,
         *(ushort *)((int)param_2 + local_28 + 0xe6) !=
         (*(ushort *)((int)param_2 + local_28 + 0x166) & 0xfeff))) {
        local_11 = 0;
      }
      uVar10 = (uint)*(ushort *)(local_28 + 0xe8 + (int)param_2);
      local_40 = *(ushort *)(local_28 + 0x168 + (int)param_2) & 0xfffffeff;
      local_24 = (ushort *)(local_1c + 0x16a);
      if ((uVar10 == local_40) &&
         (*(ushort *)((int)param_2 + local_28 + 0xea) == (*local_24 & 0xfeff))) {
        bVar9 = 1;
      }
      else {
        bVar9 = 0;
      }
      uVar3 = *(uint *)(param_1 + local_18 * 4);
      local_44 = uVar3 & 0x1f;
      if ((local_44 < 0x1b) && ((&DAT_100b3b24)[local_44] != '\0')) {
        if ((uVar10 == (*local_24 & 0xfffffeff)) &&
           (*(ushort *)((int)param_2 + local_28 + 0xea) == local_40)) {
          bVar7 = 1;
        }
        else {
          bVar7 = 0;
        }
        bVar9 = bVar9 | bVar7;
      }
      bVar7 = 0;
      if (local_44 == (uVar3 >> 5 & 0x1f)) {
        bVar7 = bVar9;
      }
      local_34 = (uint)(bVar7 & local_11);
      bVar4 = false;
      local_20 = 0;
      do {
        bVar5 = true;
        if (bVar4) break;
        if ((((*(byte *)((int)param_2 + local_20 * 2 + local_18 * 0x10 + 0xe6) & 0xf0) == 0x70) &&
            (uVar1 != 0)) ||
           (((*(byte *)((int)param_2 + local_20 * 2 + local_18 * 0x10 + 0x166) & 0xf0) == 0x70 &&
            (uVar2 != 0)))) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        local_20 = local_20 + 1;
        bVar5 = bVar4;
      } while (local_20 < 3);
      local_20 = 0;
      if (bVar5) {
        local_28 = 0;
        uVar8 = FUN_1004adde(param_4,param_5,(char)local_18);
        if ((char)uVar8 != '\0') {
          local_28 = FUN_100a1397((int)param_2,4,'\x01');
        }
        local_20 = FUN_100a1397((int)param_2,4,'\x01');
        FUN_1004c0bb(param_2,local_18,local_18 + 5 | 0x410100,local_20,local_28,param_3,
                     *(short *)(local_1c + 0xec) != 0,*(short *)(local_1c + 0xee) != 0,param_4,
                     param_5);
        FUN_100a1435((int)param_2,local_28);
      }
      local_28 = 0;
      uVar10 = *(uint *)(param_1 + local_18 * 4);
      if ((((byte)uVar10 & 0x1f) != 0x18) && (uVar10 = uVar10 & 0x3e0, uVar10 == 0x300)) {
        uVar1 = *(ushort *)(uVar6 + 0xe4 + (int)param_2);
        uVar10 = (uint)uVar1;
        if ((uVar1 == (*(ushort *)(uVar6 + 0x168 + (int)param_2) & (ushort)local_2c)) ||
           (uVar1 == (*local_24 & (ushort)local_2c))) {
          uVar10 = FUN_100a1397((int)param_2,4,'\x01');
          local_28 = (uVar10 & 0x3f) << 10 | 0xb0;
          uVar10 = extraout_EDX;
        }
      }
      if ((short)local_30 != 0) {
        uVar10 = local_28;
        if ((short)local_28 == 0) {
          uVar10 = (uint)*(ushort *)(uVar6 + 0xe4 + (int)param_2);
        }
        FUN_1004c701(local_3c,local_1c,(int *)param_2,param_3,local_18,
                     *(uint *)(param_1 + local_18 * 4) & 0x1f,local_20,(char)local_34 << 3 | 7,
                     uVar10,*(short *)(local_1c + 0xf0),(uint)*(ushort *)(local_1c + 0xe6),
                     (uint)*(ushort *)(uVar6 + 0xe8 + (int)param_2),
                     (uint)*(ushort *)((int)param_2 + uVar6 + 0xea));
        uVar10 = extraout_EDX_00;
      }
      if (((char)local_34 == '\0') && ((short)local_38 != 0)) {
        FUN_1004c701(local_3c,uVar10,(int *)param_2,param_3,local_18,
                     *(uint *)(param_1 + local_18 * 4) >> 5 & 0x1f,local_20,8,
                     (uint)*(ushort *)(uVar6 + 0x164 + (int)param_2),*(short *)(local_1c + 0x170),
                     (uint)*(ushort *)(local_1c + 0x166),
                     (uint)*(ushort *)(uVar6 + 0x168 + (int)param_2),(uint)*local_24);
      }
      if ((short)local_28 != 0) {
        FUN_1004c396(local_90,(int *)param_2,param_3,*(ushort *)(uVar6 + 0xe4 + (int)param_2));
        FUN_1004c4d7(local_70,(int *)param_2,param_3,extraout_ECX,0xffffffff,local_28,0);
        FUN_100a213e((int *)param_2,param_3,0x36);
      }
      uVar10 = ~(0x1010101 << ((byte)local_18 & 0x1f)) & param_2[0x7d];
      param_2[0x7d] = uVar10;
      if (((char)uVar10 == '\0') && ((param_2[0x81] & 0x3f00) == 0)) {
        FUN_100a1435((int)param_2,param_2[0x81]);
        param_2[0x81] = 0;
      }
      if ((param_2[0x7d] & 0xff0000) == 0) {
        FUN_100a1435((int)param_2,param_2[0x80]);
        param_2[0x80] = 0;
      }
      if ((param_2[0x7d] & 0xff000000) == 0) {
        FUN_100a1435((int)param_2,param_2[0x7f]);
        param_2[0x7f] = 0;
      }
      local_1c = FUN_100a1435((int)param_2,local_20);
    }
    local_18 = local_18 + 1;
    local_28 = uVar6 + 0x10;
    if (7 < local_18) {
      return CONCAT31((int3)((uint)local_1c >> 8),1);
    }
  } while( true );
}

