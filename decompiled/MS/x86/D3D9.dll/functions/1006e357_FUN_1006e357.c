/*
 * FUN_1006e357 at 1006e357
 * undefined __thiscall FUN_1006e357(void * this, int * param_1, int param_2, int param_3, char param_4)
 * Address ranges: 1006e357-1006ec8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006e357(void *this,int *param_1,int param_2,int param_3,char param_4)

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
  undefined *local_18;
  uint local_10;
  
  iVar3 = param_2;
  bVar9 = (char)param_3 * '\x03';
  iVar2 = *(int *)(param_2 + 0x1a0);
  uVar8 = *(uint *)(param_2 + 0x184);
  uVar5 = (*(uint *)(iVar2 + 0x1c) & *(uint *)(iVar2 + 8)) >> (bVar9 & 0x1f);
  uVar6 = uVar5 & 7;
  if ((uVar6 != 0) == (bool)*(char *)(param_2 + 0x189)) {
    local_10 = 4;
  }
  else {
    local_10 = (uint)*(byte *)(param_2 + 0x188);
  }
  uVar7 = (*(uint *)(iVar2 + 0x20) & *(uint *)(iVar2 + 0xc)) >> (bVar9 & 0x1f) & 7;
  if (uVar7 == 1) {
    if (uVar8 == 0) {
      uVar8 = *(uint *)(param_2 + 0x158);
      if (uVar8 == 0) {
        uVar8 = FUN_1006e258(param_1,param_2,0);
        *(uint *)(param_2 + 0x158) = uVar8;
      }
      local_10 = 3;
    }
  }
  else {
    if (uVar7 == 2) {
      if (uVar8 != 0) goto LAB_1006e684;
      uVar8 = *(uint *)(param_2 + 0x154);
    }
    else if (uVar7 == 3) {
      if (uVar8 != 0) goto LAB_1006e684;
      if (*(int *)(param_2 + 0x15c) == 0) {
        if (*(int *)(param_2 + 0x158) == 0) {
          uVar8 = FUN_1006e258(param_1,param_2,0);
          *(uint *)(param_2 + 0x158) = uVar8;
        }
        piVar1 = (int *)(param_2 + 0x18);
        uVar8 = FUN_100c3a43((int)piVar1,3,'\x01');
        *(uint *)(param_2 + 0x15c) = uVar8;
        uVar8 = FUN_100c3a43((int)piVar1,1,'\x01');
        if ((*(uint *)(*(int *)(param_2 + 0x1a0) + 0x44) >> 0x1d & 1) == 0) {
          FUN_100c47f1(piVar1,param_1,0);
          FUN_100c47f1(piVar1,param_1,0x32);
        }
        else {
          uVar7 = FUN_100c3a43((int)piVar1,3,'\x01');
          FUN_1006cd54(param_1,param_2);
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x10);
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0);
          FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x32);
          FUN_100c3ae1(param_2 + 0x18,uVar7);
        }
        FUN_100c3ae1(param_2 + 0x18,uVar8);
      }
      uVar8 = *(uint *)(param_2 + 0x15c);
    }
    else {
      if ((uVar7 != 4) || (uVar8 != 0)) goto LAB_1006e684;
      if (*(int *)(param_2 + 0x160) == 0) {
        if (*(int *)(param_2 + 0x158) == 0) {
          uVar8 = FUN_1006e258(param_1,param_2,0);
          *(uint *)(param_2 + 0x158) = uVar8;
        }
        uVar8 = FUN_100c3a43(param_2 + 0x18,3,'\x01');
        *(uint *)(param_2 + 0x160) = uVar8;
        FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x32);
      }
      uVar8 = *(uint *)(param_2 + 0x160);
    }
    local_10 = 3;
  }
LAB_1006e684:
  iVar2 = *(int *)(param_2 + 0x1a0);
  if (((*(uint *)(iVar2 + 0x44) >> 0x1e & 1) == 0) &&
     (((*(uint *)(iVar2 + 0x1c) & *(uint *)(iVar2 + 8)) >> ((char)param_3 + 0x18U & 0x1f) & 1) != 0)
     ) {
    param_2._3_1_ = 1;
    local_18 = &DAT_100d7398;
  }
  else {
    param_2._3_1_ = 0;
    local_18 = &DAT_100d7394;
  }
  if (uVar8 == 0) {
    uVar7 = (*(uint *)(iVar2 + 0x14) & (*(uint **)(iVar3 + 0x1a0))[4] & **(uint **)(iVar3 + 0x1a0))
            >> (bVar9 & 0x1f) & 7;
    sVar10 = (sbyte)uVar7;
    if ((*(uint *)(iVar3 + 0x19c) & 8 << sVar10) != 0) {
      local_10 = (*(uint *)(*(int *)(iVar3 + 0x1a0) + 0x18) & *(uint *)(*(int *)(iVar3 + 0x1a0) + 4)
                 ) >> sVar10 * '\x03' & 7;
      uVar8 = (*(code *)**(undefined4 **)this)
                        (param_1,iVar3,uVar7 + 7,0xf >> (4U - (char)local_10 & 0x1f) & 0xff);
      *(uint *)(iVar3 + 0x18c) = uVar8;
    }
  }
  uVar4 = (undefined1)local_10;
  if (uVar6 == 0) {
    bVar9 = 0xf;
    if (uVar8 != 0) {
      if (param_4 != '\0') {
        if (local_10 != 4) {
          FUN_1006e323(iVar3);
          uVar8 = FUN_100c3a43(iVar3 + 0x18,4,'\x01');
          if (*(int *)(iVar3 + 0x18) == 0x10040) {
            FUN_100c47f1((int *)(iVar3 + 0x18),param_1,0x36);
            uVar5 = 0x36;
          }
          else {
            uVar5 = 0x37;
          }
          FUN_100c47f1((int *)(iVar3 + 0x18),param_1,uVar5);
          local_10 = 4;
        }
        if (*(int *)(iVar3 + 0x184) == 0) {
          *(uint *)(iVar3 + 0x184) = uVar8;
          *(undefined1 *)(iVar3 + 0x188) = uVar4;
          *(undefined1 *)(iVar3 + 0x189) = 0;
        }
      }
      FUN_1006c8d4(this,iVar3,param_1,0x36,param_3 + 5,local_18[local_10 - 1],uVar8);
      bVar9 = local_18[local_10 - 1] ^ 0xf;
    }
  }
  else {
    bVar9 = (&DAT_100d739b)[uVar6] & ((param_2._3_1_ ^ 1) << 3 | 7);
    if (uVar8 == 0) {
      FUN_1006c8d4(this,iVar3,param_1,0x36,param_3 + 5,1,*(uint *)(iVar3 + 0xc0));
      if ((uVar5 & 6) != 0) {
        FUN_1006c8d4(this,iVar3,param_1,0x36,param_3 + 5,2,*(uint *)(iVar3 + 0xc0));
      }
      if (2 < uVar6) {
        FUN_1006c8d4(this,iVar3,param_1,0x36,param_3 + 5,2,*(uint *)(iVar3 + 0xc0));
      }
      if (((uVar5 & 4) != 0) || (param_2._3_1_ != 0)) {
        FUN_1006c8d4(this,iVar3,param_1,0x36,param_3 + 5,4,*(uint *)(iVar3 + 0xc0));
      }
    }
    else {
      if (((((local_10 < 2) || (local_10 < 3)) || (local_10 < 4)) &&
          (((local_10 != 1 && (local_10 != 2)) && (local_10 == 3)))) || (local_10 != 4)) {
        FUN_1006e323(iVar3);
        uVar8 = FUN_100c3a43(iVar3 + 0x18,4,'\x01');
        FUN_100c47f1((int *)(iVar3 + 0x18),param_1,0x32);
      }
      if (*(int *)(iVar3 + 0x184) == 0) {
        *(uint *)(iVar3 + 0x184) = uVar8;
        *(undefined1 *)(iVar3 + 0x188) = uVar4;
        *(undefined1 *)(iVar3 + 0x189) = 1;
      }
      FUN_1006c8d4(this,iVar3,param_1,0x11,param_3 + 5,1,uVar8);
      if ((uVar5 & 6) != 0) {
        FUN_1006c8d4(this,iVar3,param_1,0x11,param_3 + 5,2,uVar8);
      }
      if (2 < uVar6) {
        FUN_1006c8d4(this,iVar3,param_1,0x11,param_3 + 5,4,uVar8);
      }
      if (((uVar5 & 4) != 0) || (param_2._3_1_ != 0)) {
        FUN_1006c8d4(this,iVar3,param_1,0x11,param_3 + 5,8,uVar8);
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
      FUN_1006c8d4(this,iVar3,param_1,0x36,param_3 + 5U,bVar9,*(uint *)(iVar3 + 0xa8));
    }
    else {
      FUN_1006c8d4(this,iVar3,param_1,0x36,param_3 + 5U,bVar9,*(uint *)(iVar3 + 0xac));
    }
  }
  return;
}

