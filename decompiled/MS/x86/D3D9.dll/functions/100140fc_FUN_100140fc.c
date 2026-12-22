/*
 * FUN_100140fc at 100140fc
 * undefined1 __thiscall FUN_100140fc(void * this, void * param_1)
 * Address ranges: 100140fc-1001433a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_100140fc(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined1 local_5;
  
  local_5 = 0;
  local_10 = local_10 & 0xffffff00;
  bVar9 = false;
  uVar3 = *(uint *)((int)this + 0x54);
  iVar2 = *(int *)((int)this + 0x58);
  if (iVar2 < 0x50) {
    if ((((iVar2 != 0x4f) && (iVar2 != 0x46)) &&
        ((iVar2 != 0x47 && ((iVar2 != 0x49 && (iVar2 != 0x4b)))))) && (iVar2 != 0x4d))
    goto LAB_1001415a;
  }
  else if ((((iVar2 != 0x50) && (iVar2 != 0x34324644)) && (iVar2 != 0x36314644)) &&
          (iVar2 != 0x5a544e49)) goto LAB_1001415a;
  bVar9 = true;
LAB_1001415a:
  if (bVar9) {
    cVar1 = (*(int *)((int)this + 0x18) == 5) + '\x04';
  }
  else {
    cVar1 = (*(int *)((int)this + 0x18) == 5) + '\x01';
  }
  if (*(int *)((int)this + 0x60) != 3) {
    local_c = (uint)*(ushort *)((int)this + 0x30);
    local_14 = FUN_1001405a(this,(int *)&local_c);
    if ((uVar3 & 3) == 0) {
      uVar5 = (**(code **)(**(int **)((int)this + 0x40) + 0x2c))
                        (*(undefined4 *)((int)this + 0x4c),*(undefined4 *)((int)this + 0x50),
                         *(undefined4 *)((int)this + 0x5c),local_c,cVar1,local_14);
    }
    else {
      FUN_10007644(param_1,&local_24);
      uVar3 = *(uint *)((int)this + 0x4c);
      iVar2 = 1;
      uVar7 = *(uint *)((int)this + 0x50);
      if (*(char *)(DAT_100e0a74 + 0x958) != '\0') {
        uVar3 = (uVar3 * local_24) / local_20;
        uVar4 = (*(int *)((int)this + 0x50) * local_1c) / local_18;
        if (((cVar1 == '\x02') || (uVar7 = uVar4, cVar1 == '\x05')) &&
           (uVar7 = uVar3, uVar4 < uVar3)) {
          uVar7 = uVar4;
          uVar3 = uVar4;
        }
        iVar2 = *(int *)(DAT_100e0a74 + 2000);
        if (*(int *)(DAT_100e0a74 + 2000) == 0) {
          iVar2 = 1;
        }
        local_10 = CONCAT31(local_10._1_3_,1);
      }
      uVar5 = (**(code **)(**(int **)((int)this + 0x40) + 0x28))
                        (uVar3,uVar7,*(undefined4 *)((int)this + 0x4c),
                         *(undefined4 *)((int)this + 0x50),iVar2,*(undefined4 *)((int)this + 0x5c),
                         local_c,cVar1,local_14);
    }
    *(undefined4 *)((int)this + 0x44) = uVar5;
  }
  if ((*(int *)((int)this + 0x44) != 0) || (*(int *)((int)this + 0x60) == 3)) {
    uVar3 = *(uint *)((int)this + 0x54) & 0x200;
    if ((uVar3 == 0) && (*(int *)((int)this + 0x60) == 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined1 *)((int)this + 0x6c) = uVar6;
    if ((uVar3 != 0) || (local_c = local_c & 0xffffff00, *(int *)((int)this + 0x60) != 0)) {
      local_c = CONCAT31(local_c._1_3_,1);
    }
    uVar3 = 0;
    for (uVar7 = 0; bVar9 = uVar7 == *(uint *)((int)this + 100), uVar7 < *(uint *)((int)this + 100);
        uVar7 = uVar7 + 1) {
      uVar3 = 0;
      bVar9 = *(short *)((int)this + 0x30) != 0;
      while (bVar9) {
        local_34 = *(undefined4 *)((int)this + 0x58);
        local_30 = *(undefined4 *)((int)this + 0x18);
        local_2c = *(undefined4 *)((int)this + 0x54);
        local_28 = *(undefined4 *)((int)this + 0x60);
        uVar4 = *(uint *)((int)this + 0x4c) >> ((byte)uVar3 & 0x1f);
        uVar8 = *(uint *)((int)this + 0x50) >> ((byte)uVar3 & 0x1f);
        local_24 = 0;
        local_1c = 1;
        if (uVar4 != 0) {
          local_1c = uVar4;
        }
        local_20 = 0;
        local_18 = 1;
        if (uVar8 != 0) {
          local_18 = uVar8;
        }
        cVar1 = (**(code **)(*(int *)this + 0x14))(uVar7,uVar3,&local_34,local_c,local_10);
        if (cVar1 == '\0') break;
        uVar3 = uVar3 + 1;
        bVar9 = uVar3 < *(ushort *)((int)this + 0x30);
      }
    }
    local_5 = bVar9;
    if (!bVar9) {
      for (iVar2 = uVar7 + 1; iVar2 != 0; iVar2 = iVar2 + -1) {
        if (uVar3 != 0) {
          do {
            uVar3 = uVar3 - 1;
            (**(code **)(*(int *)this + 0x18))(iVar2 + -1,uVar3);
          } while (uVar3 != 0);
        }
        uVar3 = (uint)*(ushort *)((int)this + 0x30);
      }
      (**(code **)(**(int **)((int)this + 0x44) + 0x10))();
      *(undefined4 *)((int)this + 0x44) = 0;
    }
  }
  return local_5;
}

