/*
 * FUN_100051a0 at 100051a0
 * undefined FUN_100051a0(void)
 * Address ranges: 100051a0-1000525f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100051a0(int param_1,undefined4 param_2,int param_3,char param_4,char param_5)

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
  uVar2 = FUN_100028e0(param_1,&local_40,param_3,0);
  if ((uVar2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0x28) = param_3;
    if (param_4 != '\0') {
      FUN_10002860(param_1,param_2,1);
    }
    if (param_5 != '\0') {
      bVar1 = *(int *)(param_1 + 0x28) != 0;
      FUN_10001dc0(param_1,7,bVar1);
      *(uint *)(param_1 + 0x2ac) = (uint)bVar1;
    }
    uVar3 = 1;
  }
  return uVar3;
}

