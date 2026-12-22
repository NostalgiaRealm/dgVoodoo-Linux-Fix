/*
 * FUN_100807ac at 100807ac
 * undefined __thiscall FUN_100807ac(void * this, undefined4 * param_1)
 * Address ranges: 100807ac-100808a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100807ac(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *local_10;
  void *local_c;
  
  if (param_1[0x25d] != 0) {
    puVar1 = (undefined4 *)FUN_10080d78(this,param_1 + 0x262);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_100ae355(0xc);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        local_10 = puVar1;
        FUN_10080db5(this,param_1 + 0x262,&local_10);
        puVar1 = local_10;
      }
    }
    else {
      puVar1 = (undefined4 *)*puVar1;
    }
    if ((puVar1 != (undefined4 *)0x0) && (uVar2 = FUN_10080f27(puVar1,param_1), (char)uVar2 != '\0')
       ) {
      FUN_100802e5(this,(int)param_1);
      goto LAB_10080833;
    }
  }
  FUN_1008031c(this,(int)param_1);
LAB_10080833:
  local_10 = (undefined4 *)param_1[1];
  local_c = (void *)((int)this + 0x14);
  uVar3 = FUN_1008142d(local_c,(uint)local_10,0);
  uVar4 = *(uint *)((int)this + 0x1c);
  if (uVar3 != uVar4) {
    if ((*(undefined4 **)(uVar3 * 0x9a0 + *(int *)((int)this + 0x18)) == local_10) &&
       (*(int *)(uVar3 * 0x9a0 + 4 + *(int *)((int)this + 0x18)) == 0)) {
      uVar3 = uVar3 + 1;
      pvVar7 = (void *)((int)this + 0x14);
      if (uVar3 < uVar4) {
        do {
          puVar1 = (undefined4 *)(uVar3 * 0x9a0 + *(int *)((int)this + 0x18));
          uVar3 = uVar3 + 1;
          puVar6 = puVar1 + -0x268;
          for (iVar5 = 0x268; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = *puVar1;
            puVar1 = puVar1 + 1;
            puVar6 = puVar6 + 1;
          }
          uVar4 = *(uint *)((int)this + 0x1c);
          pvVar7 = local_c;
        } while (uVar3 < uVar4);
      }
      *(uint *)((int)pvVar7 + 8) = uVar4 - 1;
    }
  }
  return;
}

