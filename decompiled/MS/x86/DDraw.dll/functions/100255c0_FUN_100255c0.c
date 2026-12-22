/*
 * FUN_100255c0 at 100255c0
 * undefined4 __thiscall FUN_100255c0(void * this, int param_1, uint param_2, int param_3, undefined4 param_4, undefined * param_5)
 * Address ranges: 100255c0-10025892
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100255c0(void *this,int param_1,uint param_2,int param_3,undefined4 param_4,undefined *param_5)

{
  void *this_00;
  byte bVar1;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 local_c0 [8];
  int local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  uint local_90;
  undefined4 local_88;
  int local_58 [8];
  uint local_38;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  int local_c;
  char local_7;
  char local_6;
  char local_5;
  
  local_10 = this;
  BVar2 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar2 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar7 = 0x80070057;
  if (((param_2 & 0xfffffffc) == 0) && (param_5 != (undefined *)0x0)) {
    uVar8 = param_2 & 1;
    local_1c = uVar8;
    if ((uVar8 == 0) || (iVar3 = FUN_1000217f(), (char)iVar3 != '\0')) {
      piVar6 = (int *)(&DAT_1006c4c4 + *(int *)((int)this + 0x11c) * 0x230);
    }
    else {
      piVar6 = (int *)(&DAT_1006c4b8 + *(int *)((int)this + 0x11c) * 0x230);
    }
    FUN_10061abc(&local_98,0,0x74);
    local_a0 = 0x7c;
    local_9c = uVar8 << 0x12 | 0x100f;
    local_18 = 0;
    local_c = 1;
    do {
      this_00 = local_10;
      if (2 < local_18) break;
      uVar8 = 0xffffffff;
      local_20 = (uint)(byte)(&DAT_10064a54)[local_18];
      if ((*(uint *)(DAT_1006c210 + 0x947) & (&DAT_10064a48)[local_18]) != 0) {
        uVar8 = FUN_10031780(local_10,local_20);
      }
      iVar3 = local_c;
      if (uVar8 != 0xffffffff) {
        piVar4 = FUN_10024666(this_00,local_c0,uVar8);
        iVar3 = local_c;
        piVar9 = local_58;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar9 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar9 = piVar9 + 1;
        }
        for (local_14 = 0; (iVar3 != 0 && (local_14 < (uint)piVar6[1])); local_14 = local_14 + 1) {
          iVar3 = *piVar6;
          iVar5 = local_14 * 0x18;
          local_94 = *(int *)(iVar3 + iVar5);
          local_90 = (uint)(*(int *)(iVar3 + iVar5) * local_58[3]) >> 3;
          local_98 = *(int *)(iVar3 + 4 + iVar5);
          if (local_1c == 0) {
            local_88 = 0;
          }
          else {
            local_88 = *(undefined4 *)(iVar3 + 0x10 + iVar5);
          }
          uVar8 = 0x1000c37c;
          if (local_20 != 8) {
            uVar8 = 0x1000e27c;
          }
          if (local_94 == 0x140) {
            if ((local_98 != 200) || (local_20 != 8)) {
              if ((local_98 == 200) || (local_98 == 0xf0)) {
                local_5 = '\0';
                local_7 = '\0';
                if (local_20 == 8) goto LAB_1002578a;
              }
              goto LAB_10025790;
            }
            local_5 = '\x01';
            local_7 = '\x01';
LAB_1002578a:
            local_6 = '\x01';
          }
          else {
LAB_10025790:
            local_6 = '\0';
            local_5 = '\0';
            local_7 = '\0';
          }
          local_38 = uVar8;
          local_24 = local_94;
          bVar1 = FUN_10024915((int)&local_a0,param_3);
          if (bVar1 != 0) {
            if (((*(byte *)((int)local_10 + 0x104) & 0x40) != 0) && (local_6 != '\0')) {
              local_38 = uVar8 | 0x200000;
              local_c = FUN_100348c4(param_1,&local_a0,param_5,param_4);
              uVar8 = local_38 & 0xffdfffff;
              local_38 = uVar8;
            }
            if (local_c != 0) {
              if (((param_2 & 2) != 0) && (local_5 != '\0')) {
                local_38 = uVar8 | 0x40000000;
                local_c = FUN_100348c4(param_1,&local_a0,param_5,param_4);
                local_38 = local_38 & 0xbfffffff;
                if (local_c == 0) goto LAB_10025859;
              }
              if (local_6 == '\0' && local_7 == '\0') {
                local_c = FUN_100348c4(param_1,&local_a0,param_5,param_4);
              }
            }
          }
LAB_10025859:
          iVar3 = local_c;
        }
      }
      local_18 = local_18 + 1;
    } while (iVar3 != 0);
    uVar7 = 0;
  }
  LeaveCriticalSection(DAT_1006c254);
  return uVar7;
}

