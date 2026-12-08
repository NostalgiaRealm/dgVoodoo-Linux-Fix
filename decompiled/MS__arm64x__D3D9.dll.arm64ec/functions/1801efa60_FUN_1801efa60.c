/*
 * FUN_1801efa60 at 1801efa60
 * undefined FUN_1801efa60(void)
 * Address ranges: 1801efa60-1801efab7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801efa60(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5,int param_6)

{
  bool bVar1;
  char cVar2;
  code *extraout_x11;
  
  if (param_6 == 1) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000,param_2,param_3,param_4);
    cVar2 = (*extraout_x11)();
    bVar1 = cVar2 != '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

