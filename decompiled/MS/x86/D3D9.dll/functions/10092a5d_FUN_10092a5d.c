/*
 * FUN_10092a5d at 10092a5d
 * undefined1 __thiscall FUN_10092a5d(void * this, uint param_1)
 * Address ranges: 10092a5d-10092d66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10092a5d(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int *piVar7;
  uint local_8;
  
  if ((*(char *)((int)this + 0xc2ed) == '\0') && (param_1 == *(uint *)((int)this + 0xc2e4))) {
    return *(undefined1 *)((int)this + 0xc2e8);
  }
  iVar1 = *(int *)((int)this + 0x18);
  uVar5 = (uint)CONCAT11(*(byte *)(*(int *)(iVar1 + 4) + 0xb8) & 1,1);
  if ((param_1 & 1) != 0) {
    local_8 = 1;
    do {
      if (3 < local_8) break;
      iVar2 = *(int *)((int)this + local_8 * 4 + 0x18);
      if (iVar2 != 0) {
        if ((((*(int *)(iVar2 + 0x40) != *(int *)(iVar1 + 0x40)) ||
             (*(int *)(iVar2 + 0x44) != *(int *)(iVar1 + 0x44))) ||
            (*(int *)(iVar2 + 0x38) != *(int *)(iVar1 + 0x38))) ||
           (*(int *)(iVar2 + 0x3c) != *(int *)(iVar1 + 0x3c))) {
          uVar5 = uVar5 & 0xffffff00;
        }
        if ((byte)(uVar5 >> 8) != (*(byte *)(*(int *)(iVar2 + 4) + 0xb8) & 1)) {
          uVar5 = uVar5 & 0xffffff00;
          break;
        }
      }
      local_8 = local_8 + 1;
    } while ((char)uVar5 != '\0');
  }
  if (param_1 == 3) {
    if ((char)uVar5 == '\0') goto LAB_10092d48;
    iVar2 = *(int *)((int)this + 0x28);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0x40) < *(uint *)(iVar1 + 0x40)) ||
         (*(uint *)(iVar2 + 0x44) < *(uint *)(iVar1 + 0x44))) {
        uVar5 = uVar5 & 0xffffff00;
      }
      else if (((*(uint *)(iVar1 + 0x40) <
                 (uint)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x2c))) ||
               (*(uint *)(iVar1 + 0x44) <
                (uint)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x30)))) &&
              ((*(uint *)(iVar1 + 0x40) < 3 && (*(uint *)(iVar1 + 0x44) < 3)))) {
        param_1 = 2;
      }
      if ((byte)(uVar5 >> 8) != (*(byte *)(*(int *)(iVar2 + 4) + 0xb8) & 1)) {
        uVar5 = 0;
        goto LAB_10092d48;
      }
      goto LAB_10092b6c;
    }
  }
  else {
LAB_10092b6c:
    if ((char)uVar5 == '\0') goto LAB_10092d48;
  }
  bVar6 = 1;
  piVar7 = (int *)((int)this + 0x28);
  if (param_1 == 1) {
    uVar5 = FUN_100182cf(this,(int *)((int)this + 0x18),(int *)0x0,'\0');
    uVar5 = uVar5 & 0xff;
    iVar1 = *(int *)((int)this + 0x18);
    iVar2 = *(int *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0xc278) = *(undefined4 *)((int)this + 0x20);
    iVar4 = *(int *)((int)this + 0x24);
    *(int *)((int)this + 0xc270) = iVar1;
    *(int *)((int)this + 0xc274) = iVar2;
    *(int *)((int)this + 0xc27c) = iVar4;
    *(undefined4 *)((int)this + 0xc280) = 0;
    if (((*(int *)(iVar1 + 0x88) == 0) && ((iVar2 == 0 || (*(int *)(iVar2 + 0x88) == 0)))) &&
       ((*(int *)((int)this + 0x20) == 0 || (*(int *)(*(int *)((int)this + 0x20) + 0x88) == 0)))) {
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x88);
        goto LAB_10092d3e;
      }
      goto LAB_10092d40;
    }
  }
  else {
    if ((param_1 == 2) &&
       ((((piVar3 = (int *)*piVar7,
          *(uint *)(iVar1 + 0x40) < (uint)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x2c))
          || (*(uint *)(iVar1 + 0x44) <
              (uint)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x30)))) ||
         (piVar3[0xe] != *(int *)(iVar1 + 0x38))) || (piVar3[0xf] != *(int *)(iVar1 + 0x3c))))) {
      uVar5 = FUN_100182cf(this,(int *)((int)this + 0x18),piVar3,'\x01');
      iVar1 = *piVar7;
      uVar5 = uVar5 & 0xff;
      *(int *)((int)this + 0xc280) = iVar1;
      *(undefined4 *)((int)this + 0xc270) = 0;
      *(undefined4 *)((int)this + 0xc274) = 0;
      *(undefined4 *)((int)this + 0xc278) = 0;
      *(undefined4 *)((int)this + 0xc27c) = 0;
      if ((*(int *)(*(int *)(iVar1 + 4) + 0x60) != -1) && (*(int *)(iVar1 + 0x88) != 0)) {
        *(undefined1 *)(*(int *)(iVar1 + 0x88) + 0x32) = 1;
      }
    }
    else {
      uVar5 = FUN_100182cf(this,(int *)((int)this + 0x18),(int *)*piVar7,'\0');
      uVar5 = uVar5 & 0xff;
      *(undefined4 *)((int)this + 0xc270) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0xc274) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0xc278) = *(undefined4 *)((int)this + 0x20);
      iVar1 = *piVar7;
      *(undefined4 *)((int)this + 0xc27c) = *(undefined4 *)((int)this + 0x24);
      *(int *)((int)this + 0xc280) = iVar1;
      if (((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 4) + 0x60) != -1)) &&
         (*(int *)(iVar1 + 0x88) != 0)) {
        *(undefined1 *)(*(int *)(iVar1 + 0x88) + 0x32) = 1;
      }
      if (((*(int *)(*(int *)((int)this + 0xc270) + 0x88) != 0) ||
          ((*(int *)((int)this + 0xc274) != 0 &&
           (*(int *)(*(int *)((int)this + 0xc274) + 0x88) != 0)))) ||
         (((*(int *)((int)this + 0xc278) != 0 &&
           (*(int *)(*(int *)((int)this + 0xc278) + 0x88) != 0)) ||
          ((*(int *)((int)this + 0xc27c) != 0 &&
           (*(int *)(*(int *)((int)this + 0xc27c) + 0x88) != 0)))))) goto LAB_10092d42;
    }
    if (*(int *)((int)this + 0xc280) != 0) {
      iVar1 = *(int *)(*(int *)((int)this + 0xc280) + 0x88);
LAB_10092d3e:
      if (iVar1 != 0) goto LAB_10092d42;
    }
LAB_10092d40:
    bVar6 = 0;
  }
LAB_10092d42:
  *(byte *)((int)this + 0xcc4) = *(byte *)((int)this + 0xcc4) | bVar6;
LAB_10092d48:
  *(char *)((int)this + 0xc2e8) = (char)uVar5;
  *(uint *)((int)this + 0xc2e4) = param_1;
  *(undefined1 *)((int)this + 0xc2ed) = 0;
  return (char)uVar5;
}

