/*
 * FUN_10034620 at 10034620
 * undefined __thiscall FUN_10034620(void * this, char param_1)
 * Address ranges: 10034620-100348cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10034620(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if (*(char *)((int)this + 0xd97b) != '\0') {
    if (*(char *)((int)this + 0x5955) == '\0') {
      if ((*(int **)((int)this + 0xdbf4) == (int *)0x0) ||
         (cVar4 = (**(code **)(**(int **)((int)this + 0xdbf4) + 0x44))(), cVar4 == '\0')) {
        local_40 = *(int *)((int)this + 0x444);
        uStack_3c = *(undefined4 *)((int)this + 0x448);
        uStack_38 = *(undefined4 *)((int)this + 0x44c);
        uStack_34 = *(undefined4 *)((int)this + 0x450);
        local_10 = *(undefined4 *)((int)this + 0x474);
        local_30 = *(undefined4 *)((int)this + 0x454);
        uStack_2c = *(undefined4 *)((int)this + 0x458);
        uStack_28 = *(undefined4 *)((int)this + 0x45c);
        uStack_24 = *(undefined4 *)((int)this + 0x460);
        local_20 = *(undefined4 *)((int)this + 0x464);
        uStack_1c = *(undefined4 *)((int)this + 0x468);
        uStack_18 = *(undefined4 *)((int)this + 0x46c);
        uStack_14 = *(undefined4 *)((int)this + 0x470);
      }
      else {
        local_40 = *(int *)((int)this + 0x410);
        uStack_3c = *(undefined4 *)((int)this + 0x414);
        uStack_38 = *(undefined4 *)((int)this + 0x418);
        uStack_34 = *(undefined4 *)((int)this + 0x41c);
        local_10 = *(undefined4 *)((int)this + 0x440);
        local_30 = *(undefined4 *)((int)this + 0x420);
        uStack_2c = *(undefined4 *)((int)this + 0x424);
        uStack_28 = *(undefined4 *)((int)this + 0x428);
        uStack_24 = *(undefined4 *)((int)this + 0x42c);
        local_20 = *(undefined4 *)((int)this + 0x430);
        uStack_1c = *(undefined4 *)((int)this + 0x434);
        uStack_18 = *(undefined4 *)((int)this + 0x438);
        uStack_14 = *(undefined4 *)((int)this + 0x43c);
      }
      if (*(int *)((int)this + 0xdbf4) == 0) {
        local_40 = 0;
      }
    }
    else {
      local_40 = *(int *)((int)this + 0x478);
      uStack_3c = *(undefined4 *)((int)this + 0x47c);
      uStack_38 = *(undefined4 *)((int)this + 0x480);
      uStack_34 = *(undefined4 *)((int)this + 0x484);
      local_10 = *(undefined4 *)((int)this + 0x4a8);
      local_30 = *(undefined4 *)((int)this + 0x488);
      uStack_2c = *(undefined4 *)((int)this + 0x48c);
      uStack_28 = *(undefined4 *)((int)this + 0x490);
      uStack_24 = *(undefined4 *)((int)this + 0x494);
      local_20 = *(undefined4 *)((int)this + 0x498);
      uStack_1c = *(undefined4 *)((int)this + 0x49c);
      uStack_18 = *(undefined4 *)((int)this + 0x4a0);
      uStack_14 = *(undefined4 *)((int)this + 0x4a4);
    }
    piVar1 = *(int **)((int)this + 0xda98);
    if ((piVar1 != (int *)0x0) && (*(int **)((int)this + 0xdbf4) != (int *)0x0)) {
      if ((*piVar1 == 0) || (piVar1[1] == 0)) {
        cVar4 = '\0';
      }
      else {
        cVar4 = '\x01';
      }
      if ((*(int *)((int)this + 0x410) == 0) || (*(int *)((int)this + 0x414) == 0)) {
        cVar5 = '\0';
      }
      else {
        cVar5 = '\x01';
      }
      if (cVar4 != cVar5) {
        local_8 = (**(code **)(**(int **)((int)this + 0xdbf4) + 0x84))();
        local_c = (int)local_8 >> 0x1f;
        uVar6 = FUN_10039470((void *)((int)this + 0xdb38),local_8,local_c);
        if (((uVar6 == *(uint *)((int)this + 0xdb40)) ||
            (iVar2 = *(int *)((int)this + 0xdb3c), *(uint *)(iVar2 + uVar6 * 0x18) != local_8)) ||
           (*(uint *)(iVar2 + 4 + uVar6 * 0x18) != local_c)) {
          puVar7 = &DAT_00000006;
        }
        else {
          puVar7 = (undefined1 *)(iVar2 + uVar6 * 0x18 + 0x12);
        }
        *puVar7 = 1;
        *(undefined1 *)((int)this + 0xde5b) = 1;
      }
      if ((*(int *)(*(int *)((int)this + 0xda98) + 0xc) != 0) != (*(int *)((int)this + 0x41c) != 0))
      {
        local_c = (**(code **)(**(int **)((int)this + 0xdbf4) + 0x84))();
        local_8 = (int)local_c >> 0x1f;
        uVar6 = FUN_10039470((void *)((int)this + 0xdb38),local_c,local_8);
        if (((uVar6 == *(uint *)((int)this + 0xdb40)) ||
            (iVar2 = *(int *)((int)this + 0xdb3c), *(uint *)(iVar2 + uVar6 * 0x18) != local_c)) ||
           (*(uint *)(iVar2 + 4 + uVar6 * 0x18) != local_8)) {
          puVar7 = &DAT_00000006;
        }
        else {
          puVar7 = (undefined1 *)(iVar2 + uVar6 * 0x18 + 0x12);
        }
        *puVar7 = 1;
        *(undefined1 *)((int)this + 0xde5b) = 1;
      }
    }
    uVar8 = FUN_10039c20((void *)(*(int *)((int)this + 0xd9b8) + 0x1630),&local_40);
    *(undefined4 *)((int)this + 0xda98) = uVar8;
    *(undefined1 *)((int)this + 0xde59) = 1;
    *(undefined1 *)((int)this + 0xd9a9) = 1;
    if (*(char *)((int)this + 0xd97b) != '\0') goto LAB_1003482a;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_1003482a:
  if ((*(int *)((int)this + 0xda98) == 0) || (*(int *)(*(int *)((int)this + 0xda98) + 0xc) != 0)) {
    uVar6 = (uint)(byte)(&DAT_00005890 + (int)this)[*(char *)((int)this + 0x5955) != '\0'];
    iVar2 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
    if (uVar6 != *(uint *)(iVar2 + 0x61c)) {
      iVar3 = *(int *)(iVar2 + 0x628);
      *(int *)(iVar2 + 0x628) = iVar3 + 1;
      if (((iVar3 == 0) && (*(int *)(iVar2 + 0x8e0) != 0)) &&
         (uVar9 = 0, *(int *)(iVar2 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x954) + uVar9 * 4))();
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar2 + 0x958));
      }
      (**(code **)(**(int **)(iVar2 + 0x638) + 0x60))(*(int **)(iVar2 + 0x638),uVar6);
      *(uint *)(iVar2 + 0x61c) = uVar6;
    }
  }
  *(undefined1 *)((int)this + 0xd97b) = 0;
  return;
}

