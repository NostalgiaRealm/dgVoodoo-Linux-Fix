/*
 * FUN_180219c18 at 180219c18
 * undefined FUN_180219c18(void)
 * Address ranges: 180219c18-180219dcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180219c18(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4,int param_5,
                  ulonglong param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 local_70;
  int local_68;
  int iStack_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined4 local_3c;
  
  local_70 = 0;
  local_68 = param_4;
  iStack_64 = param_5;
  if ((param_4 == 0) || (param_5 == 0)) {
    thunk_FUN_18021d724(param_2,&local_70);
    uVar9 = 0x615;
  }
  else {
    thunk_FUN_18021d65c(param_2,0,&local_70,2);
    uVar1 = thunk_FUN_18021d74c(param_2,0xffffffec);
    uVar2 = thunk_FUN_18021d74c(param_2,0xfffffff0);
    thunk_FUN_18021d8c8(&local_70,uVar2,0,uVar1);
    uVar9 = 0x614;
  }
  iVar8 = 0;
  if ((param_6 & 1) == 0) {
    iVar4 = thunk_FUN_18021d8a0(0x4c);
    iVar5 = thunk_FUN_18021d8a0(0x4d);
    iVar3 = iVar4 - (int)local_70;
    iVar7 = 0;
    if (iVar3 != 0 && (int)local_70 <= iVar4) {
      iVar7 = iVar3;
    }
    uVar10 = (uint)(iVar3 == 0 || iVar4 < (int)local_70);
    if (iVar5 <= local_70._4_4_) goto LAB_180219d7c;
    iVar8 = iVar5 - local_70._4_4_;
LAB_180219d78:
    uVar10 = 0;
  }
  else {
    iVar7 = 0;
    lVar6 = thunk_FUN_18021d8b4(param_2,2);
    if (lVar6 != 0) {
      local_60 = 0x28;
      uStack_54 = 0;
      local_5c = 0;
      uStack_44 = 0;
      uStack_4c = 0;
      local_3c = 0;
      iVar3 = thunk_FUN_18021d4cc(lVar6,&local_60);
      if (iVar3 != 0) {
        iVar8 = (int)local_5c + (((int)uStack_54 - (int)local_5c) - (local_68 - (int)local_70)) / 2;
        local_68 = iVar8 + (local_68 - (int)local_70);
        iVar3 = local_5c._4_4_ +
                ((uStack_54._4_4_ - local_5c._4_4_) - (iStack_64 - local_70._4_4_)) / 2;
        iStack_64 = iVar3 + (iStack_64 - local_70._4_4_);
        local_70 = CONCAT44(iVar3,iVar8);
        iVar7 = 0;
        if ((int)local_5c - iVar8 != 0 && iVar8 <= (int)local_5c) {
          iVar7 = (int)local_5c - iVar8;
        }
        iVar8 = 0;
        if (local_5c._4_4_ - iVar3 != 0 && iVar3 <= local_5c._4_4_) {
          iVar8 = local_5c._4_4_ - iVar3;
        }
        goto LAB_180219d78;
      }
    }
    uVar10 = 1;
  }
LAB_180219d7c:
  thunk_FUN_18021d33c(&local_70,iVar7,iVar8);
  if (*(char *)(param_3 + 0x54) != '\0') {
    uVar10 = 1;
  }
  thunk_FUN_18021d710(param_2,0,local_70 & 0xffffffff,local_70._4_4_,local_68 - (int)local_70,
                      iStack_64 - local_70._4_4_,uVar9 | uVar10 << 1);
  return;
}

