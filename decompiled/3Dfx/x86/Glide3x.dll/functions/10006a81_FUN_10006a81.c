/*
 * FUN_10006a81 at 10006a81
 * undefined __thiscall FUN_10006a81(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, char param_6)
 * Address ranges: 10006a81-10006c1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10006a81(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,char param_6)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int local_b8 [36];
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  piVar9 = *(int **)((int)this + 0xc);
  local_14 = param_1 * 0x55 + 399 + (int)piVar9;
  local_18 = piVar9;
  cVar2 = FUN_1000420a(param_2,param_3,param_4,param_5);
  if (cVar2 != '\0') {
    uVar10 = 0;
    local_c = -1;
    FUN_100537af(local_b8,0,0x90);
    local_28 = 8 - param_3;
    local_10 = local_28;
    if (param_2 <= param_3) {
      local_1c = param_1 * 0x4e8;
      cVar2 = *(char *)(local_14 + 0x54);
      local_24 = (uint)*(byte *)(local_14 + 0x53);
      do {
        iVar1 = local_c;
        local_20 = local_c;
        if (cVar2 == '\0') {
switchD_10006b1f_default:
          iVar4 = 0;
        }
        else {
          switch(param_3) {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
            iVar4 = 3;
            break;
          case 6:
            iVar4 = 2;
            break;
          case 7:
            iVar4 = 1;
            break;
          default:
            goto switchD_10006b1f_default;
          }
        }
        iVar4 = *(int *)(local_14 + 0x33 + iVar4 * 4);
        local_8 = local_10 * 0x10;
        iVar5 = *(int *)(local_1c + 0x31c + (int)local_18) + iVar4;
        iVar7 = iVar4;
        if (iVar4 == local_c) {
          iVar5 = iVar5 + uVar10;
          iVar7 = local_c;
        }
        local_c = iVar7;
        local_b8[local_10 * 4] = iVar5;
        uVar6 = FUN_100041c9(param_3,param_4);
        *(uint *)((int)local_b8 + local_8 + 4) = uVar6 >> 0x10;
        if (param_5 < 0x11) {
          uVar8 = (uint)(byte)(&DAT_10054600)[param_5];
        }
        else {
          uVar8 = 0;
        }
        iVar7 = (uVar6 >> 0x10) * uVar8;
        *(uint *)((int)local_b8 + local_8 + 8) = uVar6 & 0xffff;
        *(int *)((int)local_b8 + local_8 + 0xc) = iVar7;
        local_8 = iVar7;
        bVar3 = FUN_100041f1((byte)param_3,local_24);
        uVar10 = (-(uint)bVar3 & (uVar6 & 0xffff) * local_8) + (~-(uint)(iVar4 != iVar1) & uVar10);
        local_10 = local_10 + 1;
        param_3 = param_3 + -1;
        piVar9 = local_18;
        local_8 = uVar10;
      } while (param_2 <= param_3);
    }
    if (param_6 != '\0') {
      (**(code **)(*piVar9 + 0x14c))
                (param_1,param_5,local_28,8 - param_2,local_b8,*(undefined1 *)(local_14 + 0x53));
    }
  }
  return;
}

