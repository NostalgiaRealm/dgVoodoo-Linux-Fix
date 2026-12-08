/*
 * FUN_10042dcc at 10042dcc
 * undefined4 * __fastcall FUN_10042dcc(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, char * param_8, undefined4 param_9)
 * Address ranges: 10042dcc-10042e21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_10042dcc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,char *param_8,undefined4 param_9)

{
  void *this;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0x968;
  this = (void *)FUN_1005594f(0x968);
  if ((this != (void *)0x0) &&
     (puVar1 = FUN_10042885(this,param_1,param_2,param_3,param_4,param_5,uVar2,uVar2,param_8,param_9
                           ), puVar1 != (undefined4 *)0x0)) {
    uVar2 = FUN_10042e22(puVar1);
    if ((char)uVar2 != '\0') {
      return puVar1;
    }
    FUN_100409ff(puVar1);
  }
  return (undefined4 *)0x0;
}

