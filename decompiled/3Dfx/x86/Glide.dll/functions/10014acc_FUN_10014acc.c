/*
 * FUN_10014acc at 10014acc
 * undefined __thiscall FUN_10014acc(void * this, int param_1, uint param_2, uint param_3, int param_4, uint param_5, char param_6)
 * Address ranges: 10014acc-10014c8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10014acc(void *this,int param_1,uint param_2,uint param_3,int param_4,uint param_5,char param_6)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int extraout_EDX;
  int iVar11;
  uint uVar12;
  int local_bc [36];
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  piVar2 = *(int **)((int)this + 0xc);
  local_10 = param_1 * 0x41 + 0x151 + (int)piVar2;
  uVar5 = FUN_100154af(param_2,param_3,param_4,param_5);
  if ((char)uVar5 != '\0') {
    uVar12 = 0;
    local_18 = -1;
    FUN_10050e4f(local_bc,0,0x90);
    local_8 = FUN_10015481(param_3);
    local_2c = 8 - local_8;
    local_c = local_2c;
    local_1c = FUN_10015481(param_2);
    iVar11 = extraout_EDX;
    if ((int)local_1c <= (int)local_8) {
      cVar1 = *(char *)(local_10 + 0x40);
      local_20 = param_1 * 0x4e8;
      local_28 = (uint)*(byte *)(local_10 + 0x3f);
      do {
        iVar11 = local_18;
        uVar3 = *(uint *)(&DAT_100525d4 + local_8 * 4);
        local_24 = local_18;
        if (cVar1 == '\0') {
switchD_10014b8f_default:
          iVar6 = 0;
        }
        else {
          switch(uVar3) {
          case 1:
            iVar6 = 1;
            break;
          case 2:
            iVar6 = 2;
            break;
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
            iVar6 = 3;
            break;
          default:
            goto switchD_10014b8f_default;
          }
        }
        iVar6 = *(int *)(local_10 + 0x1f + iVar6 * 4);
        local_14 = local_c * 0x10;
        iVar7 = *(int *)(local_20 + 0x2a0 + (int)piVar2) + iVar6;
        iVar9 = iVar6;
        if (iVar6 == local_18) {
          iVar7 = iVar7 + uVar12;
          iVar9 = local_18;
        }
        local_18 = iVar9;
        local_bc[local_c * 4] = iVar7;
        uVar8 = FUN_1001544e(uVar3,param_4);
        *(uint *)((int)local_bc + local_14 + 4) = uVar8 >> 0x10;
        if (param_5 < 0x11) {
          uVar10 = (uint)(byte)(&DAT_1005360c)[param_5];
        }
        else {
          uVar10 = 0;
        }
        iVar9 = (uVar8 >> 0x10) * uVar10;
        *(uint *)((int)local_bc + local_14 + 8) = uVar8 & 0xffff;
        *(int *)((int)local_bc + local_14 + 0xc) = iVar9;
        local_14 = iVar9;
        bVar4 = FUN_10015491(uVar3,local_28);
        uVar12 = (-(uint)bVar4 & (uVar8 & 0xffff) * local_14) + (~-(uint)(iVar6 != iVar11) & uVar12)
        ;
        local_c = local_c + 1;
        local_8 = local_8 - 1;
      } while ((int)local_1c <= (int)local_8);
      iVar11 = 8;
    }
    if (param_6 != '\0') {
      (**(code **)(*piVar2 + 300))
                (param_1,param_5,local_2c,iVar11 - local_1c,local_bc,
                 *(undefined1 *)(local_10 + 0x3f));
    }
  }
  return;
}

