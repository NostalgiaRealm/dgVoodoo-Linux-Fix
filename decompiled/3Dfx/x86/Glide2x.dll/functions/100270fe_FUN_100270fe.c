/*
 * FUN_100270fe at 100270fe
 * undefined __thiscall FUN_100270fe(void * this, int param_1, int param_2)
 * Address ranges: 100270fe-1002722c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100270fe(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int unaff_ESI;
  uint uVar5;
  longlong lVar6;
  undefined1 local_10 [12];
  
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0x3018);
  uVar5 = *(int *)(iVar2 + 0x3190) *
          ((-(uint)(*(int *)(iVar1 + 0x40) != 1) & 0xfffffffe) + 2 |
           -(uint)(*(int *)(iVar1 + 0x38) != 0) & 8 | (uint)(*(int *)(iVar1 + 0x3c) == 1) |
          -(uint)(*(int *)(iVar1 + 0x34) != 0) & 4);
  piVar3 = *(int **)(*(int *)((int)this + 0x3018) + 0x31b4);
  puVar4 = (uint *)(**(code **)(*piVar3 + 0x28))(piVar3,local_10);
  FUN_1003e029(*(int *)(*(int *)(iVar2 + 0x3188) + 0x1344),8,uVar5 + *puVar4,
               puVar4[1] + (uint)CARRY4(uVar5,*puVar4));
  iVar1 = *(int *)(unaff_ESI + 0x301c);
  lVar6 = (**(code **)(**(int **)(unaff_ESI + 0x3020) + 0x2c))(*(int **)(unaff_ESI + 0x3020));
  lVar6 = lVar6 + (ulonglong)(uint)(iVar1 * param_1);
  FUN_1003e07b(*(int *)(*(int *)(*(int *)(unaff_ESI + 0x3018) + 0x3188) + 0x1344),
               *(int *)(unaff_ESI + 0xc) + 9,(int)lVar6,(int)((ulonglong)lVar6 >> 0x20));
  lVar6 = (**(code **)(**(int **)(unaff_ESI + 0x3020) + 0x2c))(*(int **)(unaff_ESI + 0x3020));
  lVar6 = lVar6 + (ulonglong)(uint)(*(int *)(unaff_ESI + 0x301c) * param_2);
  FUN_1003e07b(*(int *)(*(int *)(*(int *)(unaff_ESI + 0x3018) + 0x3188) + 0x1344),
               *(int *)(unaff_ESI + 0xc) + 0xc,(int)lVar6,(int)((ulonglong)lVar6 >> 0x20));
  FUN_1003d9be(*(void **)(*(int *)(*(int *)(unaff_ESI + 0x3018) + 0x3188) + 0x1344),
               *(uint *)(unaff_ESI + 0x3020),0,1,0x80);
  return;
}

