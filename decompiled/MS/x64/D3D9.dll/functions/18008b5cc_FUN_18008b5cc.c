/*
 * FUN_18008b5cc at 18008b5cc
 * undefined8 * __fastcall FUN_18008b5cc(longlong param_1, uint param_2, uint param_3, uint param_4, uint param_5, undefined4 param_6, uint param_7, uint param_8, int param_9, uint param_10)
 * Address ranges: 18008b5cc-18008b69b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_18008b5cc(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
             undefined4 param_6,uint param_7,uint param_8,int param_9,uint param_10)

{
  bool bVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_1800f9ccc(0x290);
  if ((puVar2 != (undefined8 *)0x0) &&
     (puVar2 = FUN_18008fedc(puVar2,param_1,param_4,param_5,param_7,param_8,param_2,param_3,param_6,
                             param_9,param_10,*(int *)(*(longlong *)(param_1 + 8) + 0x7c) != 2),
     puVar2 != (undefined8 *)0x0)) {
    bVar1 = FUN_18008ec1c((longlong)puVar2);
    if (bVar1) {
      return puVar2 + 0x1c;
    }
    FUN_1800900c0(puVar2);
    FUN_1800f9cf0(puVar2);
  }
  return (undefined8 *)0x0;
}

