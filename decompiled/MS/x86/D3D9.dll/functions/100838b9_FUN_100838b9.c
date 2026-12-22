/*
 * FUN_100838b9 at 100838b9
 * byte __thiscall FUN_100838b9(void * this, void * param_1, int param_2, int param_3, int param_4, int param_5, int * param_6)
 * Address ranges: 100838b9-10083b35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __thiscall
FUN_100838b9(void *this,void *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte extraout_var;
  uint uVar6;
  byte extraout_var_00;
  byte extraout_var_01;
  uint uVar7;
  byte bVar8;
  undefined4 extraout_ECX;
  uint unaff_EBX;
  bool bVar9;
  int local_48;
  int local_44;
  uint local_40;
  void *local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_28 [9];
  
  bVar8 = 1;
  local_3c = this;
  iVar3 = FUN_100837cb(this,*(int **)((int)param_1 + 0xc),param_2,param_3);
  if (iVar3 != -0x7fffbffb) {
    FUN_100830cd(this,&local_38,param_2,param_3);
    if (iVar3 < 0) {
      local_44 = 0;
      local_40 = 0;
      uVar7 = FUN_100845b2(this,param_2,param_3,extraout_ECX,extraout_ECX,&local_44,&local_40);
      if (uVar7 == 0) {
        uVar7 = param_6[1];
        local_48 = *param_6;
        if (uVar7 <= (uint)param_6[3]) {
          bVar9 = uVar7 == param_6[3];
          iVar3 = local_28[0];
          do {
            if (bVar9) {
              iVar3 = param_6[2];
            }
            FUN_100d1540((undefined4 *)(param_4 + local_48 * local_34 + uVar7 * param_5),
                         (undefined4 *)(uVar7 * local_40 + local_48 * local_34 + local_44),
                         (iVar3 - local_48) * local_34);
            local_48 = 0;
            uVar7 = uVar7 + 1;
            bVar9 = uVar7 == param_6[3];
            this = local_3c;
          } while (uVar7 <= (uint)param_6[3]);
        }
        bVar8 = 1;
        FUN_100847cc(this,param_2,param_3);
      }
    }
    else {
      (*(code *)**(undefined4 **)this)(param_2,param_3);
      uVar4 = FUN_10081d9a(param_1,unaff_EBX);
      if ((char)uVar4 != '\0') {
        FUN_1007d26c(*(void **)((int)this + 0xe0),*(uint *)((int)param_1 + 0xc),unaff_EBX);
        bVar8 = 1;
        iVar3 = *param_6;
        uVar1 = param_6[3];
        uVar6 = param_6[1];
        iVar2 = param_6[2];
        uVar7 = uVar6;
        if (*param_6 != 0) {
          uVar7 = uVar6 + 1;
          iVar5 = iVar2;
          if (uVar1 != uVar6) {
            iVar5 = iStack_30;
          }
          FUN_1008314f(local_28,iVar3,uVar6,iVar5,uVar7,local_38,local_34);
          (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))
                    (*(int **)((int)param_1 + 0xc),(int)local_3c * iVar3 + param_4 + uVar6 * param_5
                     ,param_5,0,unaff_EBX,local_28);
          bVar8 = extraout_var >> 7 ^ 1;
        }
        if (uVar7 < uVar1) {
          uVar6 = uVar1;
          if (iVar2 == iStack_30) {
            uVar6 = uVar1 + 1;
          }
          FUN_1008314f(local_28,0,uVar7,iStack_30,uVar6,local_38,local_34);
          (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))
                    (*(int **)((int)param_1 + 0xc),uVar7 * param_5 + param_4,param_5,0,unaff_EBX,
                     local_28);
          bVar8 = bVar8 & (extraout_var_00 >> 7 ^ 1);
          uVar7 = uVar1;
          if (iVar2 == iStack_30) {
            uVar7 = uVar1 + 1;
          }
        }
        if (uVar1 == uVar7) {
          FUN_1008314f(local_28,0,uVar7,iVar2,uVar1 + 1,local_38,local_34);
          bVar8 = (byte)local_28;
          (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))
                    (*(int **)((int)param_1 + 0xc),uVar7 * param_5 + param_4,param_5,0,unaff_EBX);
          bVar8 = (extraout_var_01 >> 7 ^ 1) & bVar8;
        }
      }
    }
  }
  return bVar8;
}

