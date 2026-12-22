/*
 * FUN_1005dc8c at 1005dc8c
 * undefined4 __thiscall FUN_1005dc8c(void * this, int param_1, uint * param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1005dc8c-1005e0ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1005dc8c(void *this,int param_1,uint *param_2,int *param_3,undefined4 param_4,uint param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint local_80 [8];
  uint local_60 [8];
  uint local_40;
  void *local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  ushort *local_20;
  int local_1c;
  uint local_18;
  byte local_11;
  
  local_18 = 0;
  local_28 = 0;
  local_2c = 0xf0;
  local_3c = this;
  do {
    uVar5 = local_28;
    uVar1 = *(ushort *)(local_28 + 0xf4 + (int)param_2);
    local_30 = (uint)uVar1;
    local_1c = (int)param_2 + local_28;
    if ((uVar1 != 0) || (*(short *)(local_1c + 0x174) != 0)) {
      uVar2 = *(ushort *)(local_28 + 0x174 + (int)param_2);
      local_38 = (uint)uVar2;
      if ((uVar1 != (uVar2 & 0xfeff)) ||
         (local_11 = 1,
         *(ushort *)((int)param_2 + local_28 + 0xf6) !=
         (*(ushort *)((int)param_2 + local_28 + 0x176) & 0xfeff))) {
        local_11 = 0;
      }
      uVar9 = (uint)*(ushort *)(local_28 + 0xf8 + (int)param_2);
      local_40 = *(ushort *)(local_28 + 0x178 + (int)param_2) & 0xfffffeff;
      local_20 = (ushort *)(local_1c + 0x17a);
      if ((uVar9 == local_40) &&
         (*(ushort *)((int)param_2 + local_28 + 0xfa) == (*local_20 & 0xfeff))) {
        bVar8 = 1;
      }
      else {
        bVar8 = 0;
      }
      uVar3 = *(uint *)(param_1 + local_18 * 4);
      uVar10 = uVar3 & 0x1f;
      if ((uVar10 < 0x1b) && ((&DAT_100d71c4)[uVar10] != '\0')) {
        if ((uVar9 == (*local_20 & 0xfffffeff)) &&
           (*(ushort *)((int)param_2 + local_28 + 0xfa) == local_40)) {
          bVar6 = 1;
        }
        else {
          bVar6 = 0;
        }
        bVar8 = bVar8 | bVar6;
      }
      bVar6 = 0;
      if (uVar10 == (uVar3 >> 5 & 0x1f)) {
        bVar6 = bVar8;
      }
      local_34 = (uint)(bVar6 & local_11);
      bVar7 = false;
      uVar9 = 0;
      do {
        bVar4 = true;
        if (bVar7) break;
        if ((((*(byte *)((int)param_2 + uVar9 * 2 + local_18 * 0x10 + 0xf6) & 0xf0) == 0x70) &&
            (uVar1 != 0)) ||
           (((*(byte *)((int)param_2 + uVar9 * 2 + local_18 * 0x10 + 0x176) & 0xf0) == 0x70 &&
            (uVar2 != 0)))) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
        uVar9 = uVar9 + 1;
        bVar4 = bVar7;
      } while (uVar9 < 3);
      local_24 = 0;
      if (bVar4) {
        local_28 = 0;
        bVar7 = FUN_10059b65(param_4,param_5,(char)local_18);
        if (bVar7) {
          local_28 = FUN_100c3a43((int)param_2,4,'\x01');
        }
        local_24 = FUN_100c3a43((int)param_2,4,'\x01');
        FUN_1005ae59(param_2,local_18,local_18 + 5 | 0x410100,local_24,local_28,param_3,
                     *(short *)(local_1c + 0xfc) != 0,*(short *)(local_1c + 0xfe) != 0,param_4,
                     param_5);
        FUN_100c3ae1((int)param_2,local_28);
      }
      local_28 = 0;
      uVar9 = *(uint *)(param_1 + local_18 * 4);
      if ((((byte)uVar9 & 0x1f) != 0x18) && (uVar9 = uVar9 & 0x3e0, uVar9 == 0x300)) {
        uVar1 = *(ushort *)(uVar5 + 0xf4 + (int)param_2);
        uVar9 = (uint)uVar1;
        if ((uVar1 == (*(ushort *)(uVar5 + 0x178 + (int)param_2) & (ushort)local_2c)) ||
           (uVar1 == (*local_20 & (ushort)local_2c))) {
          uVar9 = FUN_100c3a43((int)param_2,4,'\x01');
          local_28 = (uVar9 & 0x3f) << 10 | 0xb0;
          uVar9 = extraout_EDX;
        }
      }
      if ((short)local_30 != 0) {
        uVar9 = local_28;
        if ((short)local_28 == 0) {
          uVar9 = (uint)*(ushort *)(uVar5 + 0xf4 + (int)param_2);
        }
        FUN_1005b4c6(local_3c,local_1c,(int *)param_2,param_3,local_18,
                     *(uint *)(param_1 + local_18 * 4) & 0x1f,local_24,(char)local_34 << 3 | 7,uVar9
                     ,*(short *)(local_1c + 0x100),(uint)*(ushort *)(local_1c + 0xf6),
                     (uint)*(ushort *)(uVar5 + 0xf8 + (int)param_2),
                     (uint)*(ushort *)((int)param_2 + uVar5 + 0xfa));
        uVar9 = extraout_EDX_00;
      }
      if (((char)local_34 == '\0') && ((short)local_38 != 0)) {
        FUN_1005b4c6(local_3c,uVar9,(int *)param_2,param_3,local_18,
                     *(uint *)(param_1 + local_18 * 4) >> 5 & 0x1f,local_24,8,
                     (uint)*(ushort *)(uVar5 + 0x174 + (int)param_2),*(short *)(local_1c + 0x180),
                     (uint)*(ushort *)(local_1c + 0x176),
                     (uint)*(ushort *)(uVar5 + 0x178 + (int)param_2),(uint)*local_20);
      }
      if ((short)local_28 != 0) {
        FUN_1005b13c(local_80,(int *)param_2,param_3,*(ushort *)(uVar5 + 0xf4 + (int)param_2));
        FUN_1005b27d(local_60,(int *)param_2,param_3,-1,0xffffffff,local_28,0);
        FUN_100c47f1((int *)param_2,param_3,0x36);
      }
      uVar9 = ~(0x1010101 << ((byte)local_18 & 0x1f)) & param_2[0x81];
      param_2[0x81] = uVar9;
      if (((char)uVar9 == '\0') && ((param_2[0x85] & 0x3f00) == 0)) {
        FUN_100c3ae1((int)param_2,param_2[0x85]);
        param_2[0x85] = 0;
      }
      if ((param_2[0x81] & 0xff0000) == 0) {
        FUN_100c3ae1((int)param_2,param_2[0x84]);
        param_2[0x84] = 0;
      }
      if ((param_2[0x81] & 0xff000000) == 0) {
        FUN_100c3ae1((int)param_2,param_2[0x83]);
        param_2[0x83] = 0;
      }
      local_1c = FUN_100c3ae1((int)param_2,local_24);
    }
    local_18 = local_18 + 1;
    local_28 = uVar5 + 0x10;
    if (7 < local_18) {
      return CONCAT31((int3)((uint)local_1c >> 8),1);
    }
  } while( true );
}

