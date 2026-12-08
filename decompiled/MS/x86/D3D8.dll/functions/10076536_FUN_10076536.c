/*
 * FUN_10076536 at 10076536
 * undefined4 __fastcall FUN_10076536(undefined4 param_1, uint * param_2)
 * Address ranges: 10076536-100766ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10076536(void *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  LPVOID local_2c [4];
  undefined4 *local_1c;
  int local_18;
  void *local_c;
  int local_8;
  
  local_c = param_1;
  FUN_1002d791(&local_1c,0x200);
  puVar1 = param_2 + 3;
  local_8 = FUN_100a1857((int *)&local_1c,*puVar1);
  FUN_1002d791(local_2c,0x80);
  FUN_1007625b((int *)local_2c,param_2);
  uVar4 = 0;
  FUN_100a15d8((int *)puVar1,(int *)local_2c,0x3e);
  FUN_100a1c24(*puVar1,(int *)&local_1c);
  if ((param_2[5] & 1) != 0) {
    FUN_100a1ca0(*puVar1,(int *)&local_1c);
  }
LAB_100765f3:
  do {
    if (*(char *)((int)param_2 + uVar4 + 0x73) != '\0') {
      if (uVar4 == 0) {
        FUN_100a1dd5((int *)&local_1c);
        uVar4 = 1;
        goto LAB_100765f3;
      }
      FUN_100a1da8((int *)&local_1c);
    }
    uVar4 = uVar4 + 1;
    if (1 < uVar4) {
      uVar4 = 0;
      do {
        if (*(char *)((int)param_2 + uVar4 + 0x75) != '\0') {
          FUN_100a1e04((int *)&local_1c);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 6);
      uVar4 = 0;
      do {
        if ((1 << ((byte)uVar4 & 0x1f) & (param_2[8] | param_2[7])) != 0) {
          iVar2 = FUN_100a1812(*puVar1);
          if (((iVar2 == 0x40) || (iVar2 == 0x41)) || (iVar2 == 0x50)) {
            FUN_100a1b4e((int *)&local_1c);
          }
          else if (iVar2 == 0x51) {
            FUN_100a1bb0((int *)&local_1c);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 2);
      FUN_1007310a((int *)&local_1c,(int)param_2);
      if (*(char *)((int)param_2 + 0x41) != '\0') {
        FUN_100a1747((int *)&local_1c,2);
      }
      FUN_100a18a8((int *)&local_1c,(int *)local_2c,local_8);
      FUN_100a170d(local_c,local_1c,local_18 - (int)local_1c);
      thunk_FUN_100ad7ec(local_2c[0]);
      uVar3 = thunk_FUN_100ad7ec(local_1c);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  } while( true );
}

