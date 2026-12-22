/*
 * FUN_10009d63 at 10009d63
 * undefined __fastcall FUN_10009d63(int param_1)
 * Address ranges: 10009d63-10009ea5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10009d63(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x3308) + 0x1344);
  iVar1 = *(int *)(iVar3 + 0x938);
  iVar3 = *(int *)(iVar3 + 0x93c);
  local_c = *(undefined4 *)(param_1 + 0x3330);
  local_8 = *(undefined4 *)(param_1 + 0x3334);
  FUN_10040990(*(int *)(*(int *)(param_1 + 0x3308) + 0x1344),2,&local_c);
  FUN_1003cb63(*(void **)(*(int *)(param_1 + 0x3300) + 0x176c0),*(uint *)(param_1 + 0x3330),
               *(int *)(*(int *)(param_1 + 0x3308) + 0x1340),
               *(int *)(*(int *)(param_1 + 0x3308) + 0x1344),iVar1,iVar3);
  FUN_1003cb63(*(void **)(*(int *)(param_1 + 0x3300) + 0x176c0),*(uint *)(param_1 + 0x3334),
               *(int *)(*(int *)(param_1 + 0x3308) + 0x1340),
               *(int *)(*(int *)(param_1 + 0x3308) + 0x1344),iVar1,iVar3);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3330) + 0x28))
                            (*(int **)(param_1 + 0x3330),local_14);
  FUN_10040bea(*(int *)(*(int *)(param_1 + 0x3308) + 0x1344),7,*piVar2,piVar2[1]);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x3328) + 0x2c))(*(int **)(param_1 + 0x3328));
  FUN_10040c3c(*(int *)(*(int *)(param_1 + 0x3308) + 0x1344),6,(int)uVar4,
               (int)((ulonglong)uVar4 >> 0x20));
  FUN_1004057f(*(void **)(*(int *)(param_1 + 0x3308) + 0x1344),*(uint *)(param_1 + 0x3328),0,1,0x80)
  ;
  for (iVar3 = 0; iVar3 < *(int *)(*(int *)(param_1 + 4) + 0x33); iVar3 = iVar3 + 1) {
    if (*(char *)(iVar3 + 0x32d6 + param_1) != '\0') {
      FUN_1001a311(*(int *)(param_1 + 0xd33c + iVar3 * 4));
      *(undefined1 *)(iVar3 + 0x32d6 + param_1) = 0;
    }
    FUN_1001fbe0(*(undefined4 **)(param_1 + 0xd33c + iVar3 * 4));
  }
  return;
}

