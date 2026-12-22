/*
 * FUN_100221a0 at 100221a0
 * undefined FUN_100221a0(void)
 * Address ranges: 100221a0-100222cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100221a0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_58 [4];
  undefined8 local_54;
  undefined8 uStack_4c;
  
  uStack_4c = 0;
  local_54 = 0;
  uVar5 = 0;
  uVar3 = FUN_10021ac0(param_1,0,param_2,0,0,0,auStack_58,1);
  if ((uVar3 & 1) != 0) {
    uVar2 = FUN_1001de70(uStack_4c & 0xffffffff,param_2 == 7 || param_2 == 2);
    if (7 < uVar2) {
      if (uStack_4c._4_4_ == 0) {
        iVar1 = local_54._4_4_;
        iVar4 = (int)local_54 + (uVar2 >> 3) * param_3 + local_54._4_4_ * param_4;
        if (param_6 != 0) {
          do {
            FUN_10088200(param_8,iVar4,(uVar2 >> 3) * param_5);
            iVar4 = iVar4 + iVar1;
            param_8 = param_8 + param_7;
            param_6 = param_6 + -1;
          } while (param_6 != 0);
        }
      }
      uVar5 = 1;
    }
    FUN_10021dc0(param_1,0,param_2,0,0,0,0,0,0);
  }
  return uVar5;
}

