/*
 * FUN_180018318 at 180018318
 * bool __cdecl FUN_180018318(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined8 param_7)
 * Address ranges: 180018318-1800183bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180018318(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined8 param_7)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = false;
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_1800611f0((uint *)(param_1 + 0x60));
    cVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0xe8))
                      (*(longlong **)(param_1 + 0x18),param_2,param_3,param_4,param_5,param_6 != 0,
                       param_7,0);
    bVar1 = cVar2 != '\0';
    FUN_1800611e0((uint *)(param_1 + 0x60));
  }
  return bVar1;
}

