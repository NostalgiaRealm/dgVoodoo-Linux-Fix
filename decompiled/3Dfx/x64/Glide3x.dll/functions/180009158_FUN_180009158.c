/*
 * FUN_180009158 at 180009158
 * undefined __fastcall FUN_180009158(longlong param_1, undefined8 * param_2, longlong param_3)
 * Address ranges: 180009158-180009241
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180009158(longlong param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_188 [352];
  
  puVar1 = (undefined8 *)FUN_180008e1c(local_188,*(longlong *)(param_1 + 0x228) + 0x3270);
  FUN_180060130(param_2,puVar1,0x160);
  uVar2 = 1;
LAB_1800091a0:
  do {
    if (*(int *)(param_3 + 0x38 + (ulonglong)uVar2 * 4) != 0) {
      puVar1 = param_2;
      FUN_180008eb8((longlong)param_2,*(longlong *)(param_1 + 0x228) + 0x3270,uVar2,
                    *(undefined4 *)(param_3 + (ulonglong)uVar2 * 4),'\x01');
      if (uVar2 == 5) {
        uVar3 = 0;
        FUN_180008eb8((longlong)puVar1,*(longlong *)(param_1 + 0x228) + 0x3270,3,0,'\0');
        FUN_180008eb8((longlong)puVar1,*(longlong *)(param_1 + 0x228) + 0x3270,4,uVar3,(char)uVar3);
        uVar2 = 6;
        goto LAB_1800091a0;
      }
      if (uVar2 - 3 < 2) {
        FUN_180008eb8((longlong)puVar1,*(longlong *)(param_1 + 0x228) + 0x3270,5,0,'\0');
      }
    }
    uVar2 = uVar2 + 1;
    if (0xd < uVar2) {
      return;
    }
  } while( true );
}

