/*
 * FUN_1005347b at 1005347b
 * undefined4 __thiscall FUN_1005347b(void * this, int param_1, uint param_2)
 * Address ranges: 1005347b-100535db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1005347b(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int iVar6;
  int *piVar7;
  void *pvStack_34;
  void *local_30;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  iVar6 = *(int *)(param_1 + 8) * 0x1700;
  local_28 = *(int *)(param_1 + 8) * 0x18;
  puVar1 = *(undefined4 **)(param_1 + 4);
  local_30 = this;
  local_2c = iVar6;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,&DAT_1005b69c,param_1 + 0xd6c);
  }
  piVar7 = *(int **)(param_1 + 0xd6c);
  uVar3 = (**(code **)(*piVar7 + 0x90))();
  *(undefined4 *)(param_1 + 0xd68) = uVar3;
  uVar4 = FUN_10042a27(*(void **)(iVar6 + 0x1cdc + (int)this),2);
  *(uint *)(param_1 + 0xd78) = uVar4;
  uVar5 = 1;
  if (uVar4 != 0xffffffff) {
    uStack_20 = 4;
    uVar4 = 0;
    uStack_1c = 0;
    uStack_14 = 0;
    uStack_24 = *(undefined4 *)(&DAT_10057f38 + *(int *)(param_1 + 0x2c) * 4);
    do {
      iVar6 = (**(code **)(**(int **)(param_1 + 4) + 0x24))
                        (*(int **)(param_1 + 4),uVar4,&DAT_10058954,param_1 + 0xd70 + uVar4 * 4);
      if (iVar6 < 0) {
        if (uVar4 != 0) {
          do {
            piVar7 = *(int **)(param_1 + 0xd6c + uVar4 * 4);
            (**(code **)(*piVar7 + 8))(piVar7);
          } while( true );
        }
        uVar5 = 0;
        uVar4 = FUN_10042b64(*(void **)(unaff_EDI + 0x1cdc + (int)piVar7),*(uint *)(param_1 + 0xd78)
                             ,2,(int *)0x0,0,0);
        *(undefined4 *)(param_1 + 0xd78) = 0xffffffff;
        goto LAB_100535d1;
      }
      FUN_10042d32(*(void **)(unaff_EDI + 0x1cdc + (int)piVar7),(int *)&stack0xffffffc8,
                   *(uint *)(param_1 + 0xd78),uVar4);
      piVar2 = *(int **)((int)piVar7 + unaff_ESI + 0x520);
      (**(code **)(*piVar2 + 0x50))
                (piVar2,*(undefined4 *)(param_1 + 0xd70 + uVar4 * 4),&pvStack_34,unaff_EBX);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 2);
    uVar4 = FUN_10052f78(pvStack_34,param_1,param_2);
  }
LAB_100535d1:
  return CONCAT31((int3)(uVar4 >> 8),uVar5);
}

