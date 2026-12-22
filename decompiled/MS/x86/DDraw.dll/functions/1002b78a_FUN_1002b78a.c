/*
 * FUN_1002b78a at 1002b78a
 * undefined4 __thiscall FUN_1002b78a(void * this, int * param_1, int param_2)
 * Address ranges: 1002b78a-1002b872
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002b78a(void *this,int *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int local_44 [16];
  
  if (((*(uint *)(param_2 + 0x15c) <= *(uint *)((int)this + 0x15c)) &&
      (*(uint *)(param_2 + 0x158) <= *(uint *)((int)this + 0x158))) &&
     (uVar2 = FUN_100316fa((int *)((int)this + 0x198),(int *)(param_2 + 0x198),'\0'),
     (char)uVar2 != '\0')) {
    FUN_1002b4d1(param_2);
    uVar6 = FUN_1002b4d1((int)this);
    iVar5 = (int)((ulonglong)uVar6 >> 0x20);
    iVar4 = (int)uVar6;
    if (((*(byte *)(iVar5 + 0x1b8) & 8) == 0) && ((*(byte *)(iVar4 + 0x1b8) & 8) == 0)) {
      uVar3 = 0;
      do {
        if (iVar4 == 0) {
          bVar1 = true;
LAB_1002b834:
          for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x110)) {
            local_44[uVar3] = iVar5;
            uVar3 = uVar3 + 1;
            if (0x10 < uVar3) {
              return 0x8876000a;
            }
          }
          if (!bVar1) {
            return 0x8876000a;
          }
          uVar2 = FUN_10030a93(this,(int)local_44,uVar3,uVar3);
          if ((char)uVar2 == '\0') {
            return 0x8876000a;
          }
          *(int *)((int)this + 0x110) = param_2;
          *(int **)((int)this + 0x114) = param_1;
          (**(code **)(*param_1 + 4))(param_1);
          *(void **)(param_2 + 0x10c) = this;
          return 0;
        }
        local_44[uVar3] = iVar4;
        uVar3 = uVar3 + 1;
        if (0x10 < uVar3) {
          bVar1 = false;
          goto LAB_1002b834;
        }
        iVar4 = *(int *)(iVar4 + 0x110);
      } while( true );
    }
  }
  return 0x8876000a;
}

