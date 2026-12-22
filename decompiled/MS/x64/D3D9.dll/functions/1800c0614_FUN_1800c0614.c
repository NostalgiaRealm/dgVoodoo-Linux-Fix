/*
 * FUN_1800c0614 at 1800c0614
 * undefined8 * __fastcall FUN_1800c0614(longlong param_1, undefined8 * param_2, ulonglong * param_3, undefined4 param_4, byte param_5)
 * Address ranges: 1800c0614-1800c06d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1800c0614(longlong param_1,undefined8 *param_2,ulonglong *param_3,undefined4 param_4,
             byte param_5)

{
  char cVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = param_1 - 8;
  uVar3 = 0;
  puVar2 = (undefined8 *)
           FUN_1800ac360(*(longlong *)(param_1 + 0x180),0,0,uVar4,param_2,0,0,param_4,param_5,0,0,
                         *(undefined8 *)(param_1 + 0x80),0,0);
  if (puVar2 != (undefined8 *)0x0) {
    if ((puVar2[1] != 0) &&
       (cVar1 = FUN_18001498c((longlong)puVar2,param_3,uVar3,uVar4), cVar1 != '\0')) {
      *(int *)(puVar2[1] + 0x104) = *(int *)(puVar2[1] + 0x104) + 1;
      LOCK();
      *(int *)((longlong)puVar2 + 0xac) = *(int *)((longlong)puVar2 + 0xac) + 1;
      UNLOCK();
      return puVar2;
    }
    FUN_1800bfadc(puVar2);
    FUN_1800f9cf0(puVar2);
  }
  return (undefined8 *)0x0;
}

