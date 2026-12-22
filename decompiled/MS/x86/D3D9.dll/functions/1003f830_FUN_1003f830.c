/*
 * FUN_1003f830 at 1003f830
 * undefined __thiscall FUN_1003f830(void * this, char param_1)
 * Address ranges: 1003f830-1003fb1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003f830(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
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
  
  if (*(char *)((int)this + 0xf66b) != '\0') {
    if (*(char *)((int)this + 0x7642) == '\0') {
      if ((*(int **)((int)this + 0xfa90) == (int *)0x0) ||
         (cVar3 = (**(code **)(**(int **)((int)this + 0xfa90) + 0x44))(), cVar3 == '\0')) {
        local_40 = *(int *)((int)this + 0x7c4);
        uStack_3c = *(undefined4 *)((int)this + 0x7c8);
        uStack_38 = *(undefined4 *)((int)this + 0x7cc);
        uStack_34 = *(undefined4 *)((int)this + 2000);
        local_10 = *(undefined4 *)((int)this + 0x7f4);
        local_30 = *(undefined4 *)((int)this + 0x7d4);
        uStack_2c = *(undefined4 *)((int)this + 0x7d8);
        uStack_28 = *(undefined4 *)((int)this + 0x7dc);
        uStack_24 = *(undefined4 *)((int)this + 0x7e0);
        local_20 = *(undefined4 *)((int)this + 0x7e4);
        uStack_1c = *(undefined4 *)((int)this + 0x7e8);
        uStack_18 = *(undefined4 *)((int)this + 0x7ec);
        uStack_14 = *(undefined4 *)((int)this + 0x7f0);
      }
      else if (*(char *)((int)this + 0x764b) == '\0') {
        local_40 = *(int *)((int)this + 0x790);
        uStack_3c = *(undefined4 *)((int)this + 0x794);
        uStack_38 = *(undefined4 *)((int)this + 0x798);
        uStack_34 = *(undefined4 *)((int)this + 0x79c);
        local_10 = *(undefined4 *)((int)this + 0x7c0);
        local_30 = *(undefined4 *)((int)this + 0x7a0);
        uStack_2c = *(undefined4 *)((int)this + 0x7a4);
        uStack_28 = *(undefined4 *)((int)this + 0x7a8);
        uStack_24 = *(undefined4 *)((int)this + 0x7ac);
        local_20 = *(undefined4 *)((int)this + 0x7b0);
        uStack_1c = *(undefined4 *)((int)this + 0x7b4);
        uStack_18 = *(undefined4 *)((int)this + 0x7b8);
        uStack_14 = *(undefined4 *)((int)this + 0x7bc);
      }
      else {
        local_40 = *(int *)((int)this + 0xb60);
        uStack_3c = *(undefined4 *)((int)this + 0xb64);
        uStack_38 = *(undefined4 *)((int)this + 0xb68);
        uStack_34 = *(undefined4 *)((int)this + 0xb6c);
        local_10 = *(undefined4 *)((int)this + 0xb90);
        local_30 = *(undefined4 *)((int)this + 0xb70);
        uStack_2c = *(undefined4 *)((int)this + 0xb74);
        uStack_28 = *(undefined4 *)((int)this + 0xb78);
        uStack_24 = *(undefined4 *)((int)this + 0xb7c);
        local_20 = *(undefined4 *)((int)this + 0xb80);
        uStack_1c = *(undefined4 *)((int)this + 0xb84);
        uStack_18 = *(undefined4 *)((int)this + 0xb88);
        uStack_14 = *(undefined4 *)((int)this + 0xb8c);
      }
      if (*(int *)((int)this + 0xfa90) == 0) {
        local_40 = 0;
      }
    }
    else {
      local_40 = *(int *)((int)this + 0xb94);
      uStack_3c = *(undefined4 *)((int)this + 0xb98);
      uStack_38 = *(undefined4 *)((int)this + 0xb9c);
      uStack_34 = *(undefined4 *)((int)this + 0xba0);
      local_10 = *(undefined4 *)((int)this + 0xbc4);
      local_30 = *(undefined4 *)((int)this + 0xba4);
      uStack_2c = *(undefined4 *)((int)this + 0xba8);
      uStack_28 = *(undefined4 *)((int)this + 0xbac);
      uStack_24 = *(undefined4 *)((int)this + 0xbb0);
      local_20 = *(undefined4 *)((int)this + 0xbb4);
      uStack_1c = *(undefined4 *)((int)this + 3000);
      uStack_18 = *(undefined4 *)((int)this + 0xbbc);
      uStack_14 = *(undefined4 *)((int)this + 0xbc0);
    }
    piVar1 = *(int **)((int)this + 0xf830);
    if ((piVar1 != (int *)0x0) && (*(int **)((int)this + 0xfa90) != (int *)0x0)) {
      if ((*piVar1 == 0) || (piVar1[1] == 0)) {
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
      }
      if ((*(int *)((int)this + 0x790) == 0) || (*(int *)((int)this + 0x794) == 0)) {
        cVar4 = '\0';
      }
      else {
        cVar4 = '\x01';
      }
      if (cVar3 != cVar4) {
        local_8 = (**(code **)(**(int **)((int)this + 0xfa90) + 0x84))();
        local_c = (int)local_8 >> 0x1f;
        uVar5 = FUN_100447d0((void *)((int)this + 0xf8f0),local_8,local_c);
        if (((uVar5 == *(uint *)((int)this + 0xf8f8)) ||
            (iVar7 = *(int *)((int)this + 0xf8f4), *(uint *)(iVar7 + uVar5 * 0x18) != local_8)) ||
           (*(uint *)(iVar7 + 4 + uVar5 * 0x18) != local_c)) {
          puVar6 = &DAT_00000007;
        }
        else {
          puVar6 = (undefined1 *)(iVar7 + uVar5 * 0x18 + 0x13);
        }
        *puVar6 = 1;
        *(undefined1 *)((int)this + 0xfd9b) = 1;
      }
      iVar7 = 0xb6c;
      if (*(char *)((int)this + 0x764b) == '\0') {
        iVar7 = 0x79c;
      }
      if ((*(int *)(*(int *)((int)this + 0xf830) + 0xc) != 0) != (*(int *)(iVar7 + (int)this) != 0))
      {
        local_c = (**(code **)(**(int **)((int)this + 0xfa90) + 0x84))();
        local_8 = (int)local_c >> 0x1f;
        uVar5 = FUN_100447d0((void *)((int)this + 0xf8f0),local_c,local_8);
        if (((uVar5 == *(uint *)((int)this + 0xf8f8)) ||
            (iVar7 = *(int *)((int)this + 0xf8f4), *(uint *)(iVar7 + uVar5 * 0x18) != local_c)) ||
           (*(uint *)(iVar7 + 4 + uVar5 * 0x18) != local_8)) {
          puVar6 = &DAT_00000007;
        }
        else {
          puVar6 = (undefined1 *)(iVar7 + uVar5 * 0x18 + 0x13);
        }
        *puVar6 = 1;
        *(undefined1 *)((int)this + 0xfd9b) = 1;
      }
    }
    uVar8 = FUN_10044f80((void *)(*(int *)((int)this + 0xf6b8) + 0x1630),&local_40);
    *(undefined4 *)((int)this + 0xf830) = uVar8;
    *(undefined1 *)((int)this + 0xfd99) = 1;
    *(undefined1 *)((int)this + 0xf6a4) = 1;
    if (*(char *)((int)this + 0xf66b) != '\0') goto LAB_1003fa7c;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_1003fa7c:
  if ((*(int *)((int)this + 0xf830) == 0) || (*(int *)(*(int *)((int)this + 0xf830) + 0xc) != 0)) {
    uVar5 = (uint)*(byte *)((int)this + (*(char *)((int)this + 0x7642) != '\0') + 0x7580);
    iVar7 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
    if (uVar5 != *(uint *)(iVar7 + 0x61c)) {
      iVar2 = *(int *)(iVar7 + 0x628);
      *(int *)(iVar7 + 0x628) = iVar2 + 1;
      if (((iVar2 == 0) && (*(int *)(iVar7 + 0x8e0) != 0)) &&
         (uVar9 = 0, *(int *)(iVar7 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar7 + 0x954) + uVar9 * 4))();
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar7 + 0x958));
      }
      (**(code **)(**(int **)(iVar7 + 0x638) + 0x60))(*(int **)(iVar7 + 0x638),uVar5);
      *(uint *)(iVar7 + 0x61c) = uVar5;
    }
  }
  *(undefined1 *)((int)this + 0xf66b) = 0;
  return;
}

