/*
 * FUN_1003e72a at 1003e72a
 * undefined __thiscall FUN_1003e72a(void * this, int param_1, uint param_2)
 * Address ranges: 1003e72a-1003ebca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003e72a(void *this,int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar4 = *(uint *)((int)this + param_1 * 4 + 0x290);
  if (uVar4 == param_2) {
    return;
  }
  uVar7 = param_2;
  if (0x23 < param_1) {
    if (0x90 < param_1) {
LAB_1003eb82:
      FUN_10005f24(this,param_1,param_2);
      goto LAB_1003eb8b;
    }
    if (param_1 == 0x90) {
      if (((*(uint *)(*(int *)((int)this + 0xa58) + 0x74) & 0x1000) == 0) &&
         ((*(uint *)(*(int *)((int)this + 0xa58) + 0xac) & 0x1000) == 0)) goto LAB_1003eb8b;
      uVar8 = 0x90;
      goto LAB_1003e7b7;
    }
    if (param_1 < 0x2e) {
      if (param_1 != 0x2d) {
        if (param_1 == 0x24) {
          if (*(int *)((int)this + 0xa5c) != 0) {
            *(undefined1 *)((int)this + 0xa86) = 1;
            goto LAB_1003eb8b;
          }
          uVar8 = 0x24;
        }
        else if (param_1 == 0x25) {
          if (*(int *)((int)this + 0xa5c) != 0) {
            *(undefined1 *)((int)this + 0xa87) = 1;
            goto LAB_1003eb8b;
          }
          uVar8 = 0x25;
        }
        else {
          if (param_1 != 0x26) {
            if (param_1 == 0x2b) {
              iVar9 = 0xf;
            }
            else {
              if (param_1 != 0x2c) goto LAB_1003eb82;
              iVar9 = 0xd;
            }
            goto LAB_1003e7c7;
          }
          if (*(int *)((int)this + 0xa5c) != 0) {
            *(undefined1 *)((int)this + 0xa88) = 1;
            goto LAB_1003eb8b;
          }
          uVar8 = 0x26;
        }
        goto LAB_1003e7b7;
      }
      iVar9 = 0xe;
    }
    else if (param_1 == 0x2e) {
      iVar9 = 0x13;
    }
    else {
      if (param_1 != 0x31) {
        if ((param_1 == 0x32) || (param_1 == 0x33)) goto LAB_1003eb8b;
        goto LAB_1003eb82;
      }
      iVar9 = 0x15;
    }
LAB_1003e7c7:
    FUN_100060dd(this,0,iVar9,uVar7);
    goto LAB_1003eb8b;
  }
  if (param_1 == 0x23) {
    bVar3 = 0;
    if (*(int *)((int)this + 0xa5c) != 0) {
      if (uVar4 == 0) {
        if (param_2 != 0) goto LAB_1003eab1;
      }
      else if (param_2 == 0) {
LAB_1003eab1:
        bVar3 = 1;
      }
      *(byte *)((int)this + 0xa86) = *(byte *)((int)this + 0xa86) | bVar3;
      *(byte *)((int)this + 0xa87) = *(byte *)((int)this + 0xa87) | bVar3;
      *(byte *)((int)this + 0xa88) = *(byte *)((int)this + 0xa88) | bVar3;
    }
    uVar8 = 0x23;
    goto LAB_1003e7b7;
  }
  if (0xb < param_1) {
    if (param_1 == 0xc) goto LAB_1003eb8b;
    if (param_1 == 0x11) {
      if ((param_2 != 1) && (param_2 != 2)) goto LAB_1003eb8b;
      iVar9 = 0x10;
      uVar7 = (param_2 == 2) + 1;
      goto LAB_1003e7c7;
    }
    uVar7 = 3;
    if (param_1 != 0x12) {
      if (param_1 != 0x15) goto LAB_1003eb82;
      local_c = *(int *)((int)this + 0x508);
      local_10 = *(int *)((int)this + 0x500);
      local_14 = *(int *)((int)this + 0x50c);
      *(undefined1 *)((int)this + 0xa84) = 0;
      if (param_2 == 1) {
LAB_1003e979:
        iVar9 = 2;
        local_c = 2;
LAB_1003e982:
        local_8 = 2;
      }
      else {
        if (param_2 == 2) {
LAB_1003e962:
          iVar9 = 4;
          local_10 = 0;
          *(undefined1 *)((int)this + 0xa84) = 1;
          *(undefined1 *)((int)this + 0xa89) = 1;
          goto LAB_1003e982;
        }
        if (param_2 == 3) {
          iVar9 = 0xd;
LAB_1003e93d:
          local_c = 0;
          local_10 = 0;
          goto LAB_1003e982;
        }
        if (param_2 != 4) {
          if (param_2 == 7) goto LAB_1003e979;
          if (param_2 != 8) goto LAB_1003e962;
          iVar9 = 7;
          goto LAB_1003e93d;
        }
        iVar9 = 4;
        local_8 = 4;
        local_10 = 0;
        local_c = 2;
        local_14 = 0;
      }
      if ((((*(int *)((int)this + 0x4f8) != iVar9) || (*(int *)((int)this + 0x4fc) != 2)) ||
          (*(int *)((int)this + 0x504) != local_8)) || (*(int *)((int)this + 0x508) != local_c)) {
        *(uint *)((int)this + 0x934) = *(uint *)((int)this + 0x934) | 1;
      }
      *(int *)((int)this + 0x4f8) = iVar9;
      *(int *)((int)this + 0x504) = local_8;
      *(uint *)((int)this + 0x508) = local_c;
      *(undefined4 *)((int)this + 0x4fc) = 2;
      if (*(int *)((int)this + 0x500) != local_10) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x54))(0,3,local_10);
        *(int *)((int)this + 0x500) = local_10;
      }
      if (*(int *)((int)this + 0x50c) != local_14) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x54))(0,6,local_14);
        *(int *)((int)this + 0x50c) = local_14;
      }
      goto LAB_1003eb8b;
    }
    if ((param_2 == 0) || (6 < param_2)) {
      param_2 = 1;
LAB_1003ea48:
      uVar4 = 1;
    }
    else {
      if (((param_2 == 1) || (param_2 == 3)) || (param_2 == 5)) goto LAB_1003ea48;
      uVar4 = 2;
    }
    FUN_100060dd(this,0,0x11,uVar4);
    if ((param_2 == 1) || (param_2 == 2)) {
      uVar7 = 1;
    }
    else if ((param_2 == 3) || (param_2 == 4)) {
      uVar7 = 2;
    }
    iVar9 = 0x12;
    goto LAB_1003e7c7;
  }
  if (param_1 == 0xb) {
    if (*(int *)(*(int *)((int)this + 0xa58) + 0x30) == 1) goto LAB_1003eb8b;
    uVar8 = 0xb;
  }
  else {
    if (param_1 == 1) {
      if (param_2 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_1003f70b(this,param_2);
      }
      local_10 = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x34))(&DAT_1005e0c0,&local_10,0);
      }
      piVar1 = *(int **)((int)this + 0x14f4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      *(int *)((int)this + 0x14f4) = local_10;
      *(int **)((int)this + 0x14d4) = piVar5;
      if ((bool)*(char *)((int)this + 0x8f4) != (piVar5 != (int *)0x0)) {
        *(uint *)((int)this + 0x934) = *(uint *)((int)this + 0x934) | 1;
      }
      *(bool *)((int)this + 0x8f4) = piVar5 != (int *)0x0;
      *(undefined1 *)((int)this + 0xa89) = 1;
      if (piVar5 == (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x74))(0,0,0,0,0,0,0);
        goto LAB_1003eb8b;
      }
      iVar9 = (**(code **)(*piVar5 + 0x38))();
      if ((*(uint *)(iVar9 + 4) & 0x10000) == 0) {
LAB_1003e861:
        local_c = local_c & 0xffffff00;
      }
      else {
        local_c = CONCAT31(local_c._1_3_,1);
        if ((*(byte *)(iVar9 + 0x4c) & 4) != 0) goto LAB_1003e861;
      }
      uVar8 = *(undefined4 *)(iVar9 + 0x40);
      iVar9 = (*(int **)((int)this + 0x14d4))[1];
      uVar2 = *(undefined4 *)(iVar9 + 0x50);
      uVar6 = (**(code **)(**(int **)((int)this + 0x14d4) + 0x3c))(local_c,0);
      (**(code **)(**(int **)((int)this + 0x14) + 0x74))
                (0,*(undefined4 *)(iVar9 + 0x6c),uVar2,uVar8,uVar6);
      *(uint *)((int)this + 0x938) = *(uint *)((int)this + 0x938) | 1;
      goto LAB_1003eb8b;
    }
    if (param_1 == 3) {
      iVar9 = 0xc;
      goto LAB_1003e7c7;
    }
    if (param_1 == 5) {
      uVar7 = (uint)(param_2 != 0);
      uVar4 = -(uint)(*(int *)((int)this + 0x2a8) != 0) & 2;
    }
    else {
      if (param_1 != 6) goto LAB_1003eb82;
      uVar7 = -(uint)(param_2 != 0) & 2;
      uVar4 = (uint)(*(int *)((int)this + 0x2a4) != 0);
    }
    uVar8 = 0x80;
    uVar7 = uVar4 | uVar7;
  }
LAB_1003e7b7:
  (**(code **)(**(int **)((int)this + 0x14) + 0x50))(uVar8,uVar7);
LAB_1003eb8b:
  *(uint *)((int)this + param_1 * 4 + 0x290) = param_2;
  return;
}

