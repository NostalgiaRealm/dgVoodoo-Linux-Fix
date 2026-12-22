/*
 * FUN_10039a24 at 10039a24
 * undefined __thiscall FUN_10039a24(void * this, int * param_1, int param_2, int param_3, char param_4)
 * Address ranges: 10039a24-1003a288
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10039a24(void *this,int *param_1,int param_2,int param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  sbyte sVar10;
  undefined *local_14;
  uint local_10;
  
  iVar3 = param_2;
  bVar9 = (char)param_3 * '\x03';
  iVar2 = *(int *)(param_2 + 0x180);
  uVar8 = *(uint *)(param_2 + 0x164);
  uVar5 = (*(uint *)(iVar2 + 0x1c) & *(uint *)(iVar2 + 8)) >> (bVar9 & 0x1f);
  uVar6 = uVar5 & 7;
  if ((uVar6 != 0) == (bool)*(char *)(param_2 + 0x169)) {
    local_10 = 4;
  }
  else {
    local_10 = (uint)*(byte *)(param_2 + 0x168);
  }
  uVar7 = (*(uint *)(iVar2 + 0x20) & *(uint *)(iVar2 + 0xc)) >> (bVar9 & 0x1f) & 7;
  if (uVar7 == 1) {
    if (uVar8 == 0) {
      uVar8 = *(uint *)(param_2 + 0x13c);
      if (uVar8 == 0) {
        uVar8 = FUN_10039925(param_1,param_2,0);
        *(uint *)(param_2 + 0x13c) = uVar8;
      }
      local_10 = 3;
    }
  }
  else {
    if (uVar7 == 2) {
      if (uVar8 != 0) goto LAB_10039c7d;
      uVar8 = *(uint *)(param_2 + 0x138);
    }
    else {
      if ((uVar7 != 3) || (uVar8 != 0)) goto LAB_10039c7d;
      if (*(int *)(param_2 + 0x140) == 0) {
        if (*(int *)(param_2 + 0x13c) == 0) {
          uVar8 = FUN_10039925(param_1,param_2,0);
          *(uint *)(param_2 + 0x13c) = uVar8;
        }
        piVar1 = (int *)(param_2 + 0x10);
        uVar8 = FUN_100571da((int)piVar1,3,'\x01');
        *(uint *)(param_2 + 0x140) = uVar8;
        uVar8 = FUN_100571da((int)piVar1,1,'\x01');
        if ((*(uint *)(*(int *)(param_2 + 0x180) + 0x44) >> 0x1d & 1) == 0) {
          FUN_10057f87(piVar1,param_1,0);
          FUN_10057f87(piVar1,param_1,0x32);
        }
        else {
          uVar7 = FUN_100571da((int)piVar1,3,'\x01');
          FUN_100385b0(param_1,param_2);
          FUN_10057f87((int *)(param_2 + 0x10),param_1,0x10);
          FUN_10057f87((int *)(param_2 + 0x10),param_1,0);
          FUN_10057f87((int *)(param_2 + 0x10),param_1,0x32);
          FUN_100572ce(param_2 + 0x10,uVar7);
        }
        FUN_100572ce(param_2 + 0x10,uVar8);
      }
      uVar8 = *(uint *)(param_2 + 0x140);
    }
    local_10 = 3;
  }
LAB_10039c7d:
  iVar2 = *(int *)(param_2 + 0x180);
  if (((*(uint *)(iVar2 + 0x44) >> 0x1e & 1) == 0) &&
     (((*(uint *)(iVar2 + 0x1c) & *(uint *)(iVar2 + 8)) >> ((char)param_3 + 0x18U & 0x1f) & 1) != 0)
     ) {
    param_2._3_1_ = 1;
    local_14 = &DAT_10060004;
  }
  else {
    param_2._3_1_ = 0;
    local_14 = &DAT_10060000;
  }
  if (uVar8 == 0) {
    uVar7 = (*(uint *)(iVar2 + 0x14) & (*(uint **)(iVar3 + 0x180))[4] & **(uint **)(iVar3 + 0x180))
            >> (bVar9 & 0x1f) & 7;
    sVar10 = (sbyte)uVar7;
    if ((*(uint *)(iVar3 + 0x17c) & 8 << sVar10) != 0) {
      local_10 = (*(uint *)(*(int *)(iVar3 + 0x180) + 0x18) & *(uint *)(*(int *)(iVar3 + 0x180) + 4)
                 ) >> sVar10 * '\x03' & 7;
      uVar8 = (*(code *)**(undefined4 **)this)
                        (param_1,iVar3,uVar7 + 7,0xf >> (4U - (char)local_10 & 0x1f) & 0xff);
      *(uint *)(iVar3 + 0x16c) = uVar8;
    }
  }
  uVar4 = (undefined1)local_10;
  if (uVar6 == 0) {
    bVar9 = 0xf;
    if (uVar8 != 0) {
      if (param_4 != '\0') {
        if (local_10 != 4) {
          FUN_100399f0(iVar3);
          uVar8 = FUN_100571da(iVar3 + 0x10,4,'\x01');
          if (*(int *)(iVar3 + 0x10) == 0x10040) {
            FUN_10057f87((int *)(iVar3 + 0x10),param_1,0x36);
            uVar5 = 0x36;
          }
          else {
            uVar5 = 0x37;
          }
          FUN_10057f87((int *)(iVar3 + 0x10),param_1,uVar5);
          local_10 = 4;
        }
        if (*(int *)(iVar3 + 0x164) == 0) {
          *(uint *)(iVar3 + 0x164) = uVar8;
          *(undefined1 *)(iVar3 + 0x168) = uVar4;
          *(undefined1 *)(iVar3 + 0x169) = 0;
        }
      }
      FUN_1003838d(this,iVar3,param_1,0x36,param_3 + 5,local_14[local_10 - 1],uVar8);
      bVar9 = local_14[local_10 - 1] ^ 0xf;
    }
  }
  else {
    bVar9 = (&DAT_10060007)[uVar6] & ((param_2._3_1_ ^ 1) << 3 | 7);
    if (uVar8 == 0) {
      FUN_1003838d(this,iVar3,param_1,0x36,param_3 + 5,1,*(uint *)(iVar3 + 0xb0));
      if ((uVar5 & 6) != 0) {
        FUN_1003838d(this,iVar3,param_1,0x36,param_3 + 5,2,*(uint *)(iVar3 + 0xb0));
      }
      if (2 < uVar6) {
        FUN_1003838d(this,iVar3,param_1,0x36,param_3 + 5,2,*(uint *)(iVar3 + 0xb0));
      }
      if (((uVar5 & 4) != 0) || (param_2._3_1_ != 0)) {
        FUN_1003838d(this,iVar3,param_1,0x36,param_3 + 5,4,*(uint *)(iVar3 + 0xb0));
      }
    }
    else {
      if (((((local_10 < 2) || (local_10 < 3)) || (local_10 < 4)) &&
          (((local_10 != 1 && (local_10 != 2)) && (local_10 == 3)))) || (local_10 != 4)) {
        FUN_100399f0(iVar3);
        uVar8 = FUN_100571da(iVar3 + 0x10,4,'\x01');
        FUN_10057f87((int *)(iVar3 + 0x10),param_1,0x32);
      }
      if (*(int *)(iVar3 + 0x164) == 0) {
        *(uint *)(iVar3 + 0x164) = uVar8;
        *(undefined1 *)(iVar3 + 0x168) = uVar4;
        *(undefined1 *)(iVar3 + 0x169) = 1;
      }
      FUN_1003838d(this,iVar3,param_1,0x11,param_3 + 5,1,uVar8);
      if ((uVar5 & 6) != 0) {
        FUN_1003838d(this,iVar3,param_1,0x11,param_3 + 5,2,uVar8);
      }
      if (2 < uVar6) {
        FUN_1003838d(this,iVar3,param_1,0x11,param_3 + 5,4,uVar8);
      }
      if (((uVar5 & 4) != 0) || (param_2._3_1_ != 0)) {
        FUN_1003838d(this,iVar3,param_1,0x11,param_3 + 5,8,uVar8);
      }
    }
  }
  if (bVar9 != 0) {
    if ((((bVar9 == 1) || (bVar9 == 2)) || (bVar9 == 4)) || (bVar9 == 8)) {
      iVar2 = 0;
      if (bVar9 != 0) {
        for (; (bVar9 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
        }
      }
      FUN_1003838d(this,iVar3,param_1,0x36,param_3 + 5U,bVar9,*(uint *)(iVar3 + 0xa0));
    }
    else {
      FUN_1003838d(this,iVar3,param_1,0x36,param_3 + 5U,bVar9,*(uint *)(iVar3 + 0xa4));
    }
  }
  return;
}

