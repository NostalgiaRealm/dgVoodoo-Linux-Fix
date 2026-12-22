/*
 * FUN_1009cb28 at 1009cb28
 * uint __thiscall FUN_1009cb28(void * this, uint * param_1)
 * Address ranges: 1009cb28-1009cd00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1009cb28(void *this,uint *param_1)

{
  uint *puVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint local_18;
  int local_14;
  uint *puStack_10;
  uint local_c;
  
  uVar5 = 0xffffffff;
  piVar3 = (int *)FUN_1009d783((void *)((int)this + 0x10),param_1);
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    uVar4 = 0xffffffff;
    local_18 = 0;
    do {
      iVar7 = local_18 * 0x24;
      if (*(int *)(iVar2 + 0x1c + iVar7) == -1) {
        if (uVar4 == 0xffffffff) {
          uVar4 = local_18;
        }
      }
      else if ((((param_1[4] == *(uint *)(iVar2 + iVar7)) &&
                (param_1[7] == *(uint *)(iVar2 + 4 + iVar7))) &&
               (param_1[9] == *(uint *)(iVar2 + 0xc + iVar7))) &&
              (param_1[0xc] == *(uint *)(iVar2 + 0x14 + iVar7))) goto LAB_1009cbe9;
      local_18 = local_18 + 1;
    } while (local_18 < 0x14);
    if (local_18 == 0x14) {
      if (uVar4 == 0xffffffff) {
        uVar4 = 0;
        do {
          if (*(char *)(iVar2 + 0x20 + uVar4 * 0x24) == '\0') goto LAB_1009cbfa;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x14);
      }
      else {
LAB_1009cbfa:
        puVar6 = (uint *)(uVar4 * 0x24 + iVar2);
        *puVar6 = param_1[4];
        puVar6[1] = param_1[7];
        puVar6[2] = param_1[8];
        puVar6[3] = param_1[9];
        puVar6[4] = param_1[10];
        puVar6[5] = param_1[0xc];
        puVar1 = puVar6 + 7;
        puVar6[6] = param_1[0xb];
        if (*puVar1 != 0xffffffff) {
          FUN_1009871b(*(void **)((int)this + 0x1c),*puVar1,1,(int *)0x0,0,0);
          FUN_1009d856(this,puVar1);
        }
        local_c = FUN_100985de(*(void **)((int)this + 0x1c),1);
        *puVar1 = local_c;
        if (local_c != 0xffffffff) {
          this_00 = *(void **)((int)this + 0x1c);
          iVar2 = *(int *)((int)this_00 + 4);
          iVar7 = *(int *)((int)this_00 + 8);
          FUN_100988e9(this_00,&local_14,local_c,0);
          piVar3 = *(int **)(iVar7 * 0x18 + iVar2);
          (**(code **)(*piVar3 + 0x58))(piVar3,param_1,local_14);
          uVar5 = puVar6[7];
          puStack_10 = puVar6;
          uVar4 = FUN_10007d85(this,uVar5,0);
          if (((uVar4 == *(uint *)((int)this + 8)) ||
              (iVar2 = *(int *)((int)this + 4), *(uint *)(iVar2 + uVar4 * 0x10) != uVar5)) ||
             (*(int *)(iVar2 + 4 + uVar4 * 0x10) != 0)) {
            FUN_10062066(this,uVar4,uVar5,0,puVar6 + 7,&puStack_10);
          }
          else {
            *(uint **)(iVar2 + 0xc + uVar4 * 0x10) = puVar6;
          }
        }
        *(undefined1 *)(puVar6 + 8) = 1;
        uVar5 = local_c;
      }
    }
    else {
LAB_1009cbe9:
      uVar5 = *(uint *)(local_18 * 0x24 + 0x1c + iVar2);
      *(undefined1 *)(local_18 * 0x24 + 0x20 + iVar2) = 1;
    }
  }
  return uVar5;
}

