/*
 * FUN_10005190 at 10005190
 * undefined FUN_10005190(void)
 * Address ranges: 10005190-10005247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10005190(int param_1,undefined4 param_2,int param_3,byte param_4,uint param_5)

{
  bool bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  
  local_3c = 0;
  local_34 = 0;
  local_40 = param_2;
  uVar2 = FUN_10002960(param_1,&local_40,param_3,0);
  if ((uVar2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0x28) = param_3;
    if ((param_4 & 1) != 0) {
      FUN_100028e0(param_1,param_2,1);
    }
    if ((param_5 & 1) != 0) {
      bVar1 = *(int *)(param_1 + 0x28) != 0;
      FUN_10001f00(param_1,7,bVar1);
      *(uint *)(param_1 + 0x2ac) = (uint)bVar1;
    }
    uVar3 = 1;
  }
  return uVar3;
}

