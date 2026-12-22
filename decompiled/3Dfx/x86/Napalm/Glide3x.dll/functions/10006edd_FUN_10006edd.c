/*
 * FUN_10006edd at 10006edd
 * undefined __thiscall FUN_10006edd(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, char param_6)
 * Address ranges: 10006edd-100070ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10006edd(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,char param_6)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  int extraout_EDX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint local_fc [48];
  int local_3c;
  void *local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  char local_5;
  
  local_18 = *(int *)((int)this + 0xc) + param_1 * 0x9d + 0x1f2;
  local_38 = this;
  uVar3 = FUN_1000440c(this,param_2,param_3,param_4,param_5);
  if ((char)uVar3 != '\0') {
    local_c = 0;
    local_1c = -1;
    FUN_10056aff((int *)local_fc,0,0xc0);
    local_14 = param_3;
    local_3c = 0xb - param_3;
    local_10 = local_3c;
    if (param_2 <= param_3) {
      local_5 = *(char *)(local_18 + 0x9c);
      local_20 = param_1 * 0x4e8;
      local_24 = *(int *)((int)this + 0xc);
      uVar2 = FUN_1000551e(param_5);
      local_28 = CONCAT31(extraout_var,uVar2);
      local_34 = (uint)*(byte *)(extraout_EDX + 0x9b);
      iVar6 = extraout_EDX;
      iVar9 = param_3;
      do {
        iVar1 = local_10;
        local_30 = local_1c;
        if (local_5 == '\0') {
switchD_10006fd7_default:
          iVar4 = 0;
          goto LAB_10006fe0;
        }
        if (param_3 < 9) {
code_r0x10006fd0:
          switch(iVar9) {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
switchD_10006fd7_caseD_0:
            iVar4 = 3;
            break;
          case 6:
switchD_10006fd7_caseD_6:
            iVar4 = 2;
            break;
          case 7:
            goto switchD_10006fd7_caseD_7;
          default:
            goto switchD_10006fd7_default;
          }
        }
        else {
          if (((iVar9 == 6) || (iVar9 == 7)) || (iVar9 == 8)) goto switchD_10006fd7_caseD_0;
          if (iVar9 == 9) goto switchD_10006fd7_caseD_6;
          if (iVar9 != 10) goto code_r0x10006fd0;
switchD_10006fd7_caseD_7:
          iVar4 = 1;
        }
LAB_10006fe0:
        iVar6 = *(int *)(iVar6 + 0x7b + iVar4 * 4);
        local_2c = local_10 * 0x10;
        uVar3 = *(int *)(local_20 + 0x458 + local_24) + iVar6;
        iVar4 = iVar6;
        if (iVar6 == local_1c) {
          uVar3 = uVar3 + local_c;
          iVar4 = local_1c;
        }
        local_1c = iVar4;
        local_fc[local_10 * 4] = uVar3;
        uVar5 = FUN_100043cb(iVar9,param_4);
        uVar3 = local_34;
        uVar8 = local_28 * (uVar5 >> 0x10);
        bVar10 = iVar6 != local_30;
        local_fc[iVar1 * 4 + 1] = uVar5 >> 0x10;
        iVar6 = local_14;
        uVar7 = ~-(uint)bVar10 & local_c;
        local_fc[iVar1 * 4 + 3] = uVar8;
        *(uint *)((int)local_fc + local_2c + 8) = uVar5 & 0xffff;
        bVar10 = FUN_100043f3((byte)iVar6,uVar3);
        local_c = (-(uint)bVar10 & (uVar5 & 0xffff) * uVar8) + uVar7;
        local_10 = local_10 + 1;
        iVar9 = local_14 + -1;
        iVar6 = local_18;
        this = local_38;
        local_14 = iVar9;
      } while (param_2 <= iVar9);
    }
    if (param_6 != '\0') {
      (**(code **)(**(int **)((int)this + 0xc) + 0x140))
                (param_1,param_5,local_3c,0xb - param_2,local_fc,*(undefined1 *)(local_18 + 0x9b));
    }
  }
  return;
}

