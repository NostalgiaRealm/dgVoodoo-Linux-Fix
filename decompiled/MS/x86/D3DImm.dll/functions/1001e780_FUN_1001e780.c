/*
 * FUN_1001e780 at 1001e780
 * uint __thiscall FUN_1001e780(void * this, uint param_1, byte param_2)
 * Address ranges: 1001e780-1001e94c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1001e780(void *this,uint param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  byte bStack0000000b;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  bVar4 = *(byte *)((int)this + 0x21d4) | *(byte *)((int)this + 0x1d39) | param_2;
  iVar2 = *(int *)((int)this + 0x2170);
  *(byte *)((int)this + 0x21d4) = bVar4;
  if (iVar2 == 0) {
    iVar2 = *(int *)((int)this + 0x2198);
  }
  if (*(char *)((int)this + 0x1905) == '\0') {
    uVar5 = *(int *)((int)this + 0x21c0) + iVar2;
  }
  else {
    uVar5 = (uint)(*(int *)((int)this + 0x1f68) != 0);
  }
  uVar3 = param_1 & 0xff;
  iVar6 = uVar5 + uVar3;
  uVar5 = CONCAT31((uint3)(byte)param_1,1);
  iVar2 = 0;
  if (bVar4 != 0) {
    iVar2 = iVar6;
  }
  bStack0000000b = 1;
  if (iVar2 != 0) {
    iVar1 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
    bStack0000000b =
         FUN_100550e3(*(void **)((int)this + 0x1d64),iVar2,
                      *(uint *)(*(int *)(*(int *)((int)this + 0x1d54) + 0x1340) + 0xc),
                      *(uint *)(iVar1 + 0x938),*(uint *)(iVar1 + 0x93c),(int *)&local_1c);
    uVar3 = CONCAT31(extraout_var,bStack0000000b);
    if (bStack0000000b != 0) {
      bVar7 = local_10 != *(int *)((int)this + 0x2014);
      *(int *)((int)this + 0x2014) = local_10;
      *(byte *)((int)this + 0x21d2) = *(byte *)((int)this + 0x21d2) | bVar7;
      *(byte *)((int)this + 0x21d6) = *(byte *)((int)this + 0x21d6) | bVar7;
    }
    uVar5 = (uint)CONCAT11((byte)param_1,bStack0000000b);
  }
  if ((((char)uVar5 != '\0') && (*(char *)((int)this + 0x21d4) != '\0')) && (iVar6 != 0)) {
    if (*(char *)((int)this + 0x1905) == '\0') {
      if ((char)(uVar5 >> 8) != '\0') {
        (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1d58) + 0x60))
                  ((int *)**(undefined4 **)((int)this + 0x1d58),1,local_14,
                   *(undefined4 *)((int)this + 0x1ef0),0);
        *(uint *)((int)this + 0x1e90) = local_1c;
        bVar7 = CARRY4(local_1c,local_c);
        local_1c = local_1c + local_c;
        *(int *)((int)this + 0x1e94) = local_18;
        local_18 = local_18 + (uint)bVar7;
        local_14 = local_14 + local_c;
        uVar3 = local_c;
      }
      param_1 = *(uint *)((int)this + 0x21c0);
      if (param_1 != 0) {
        uVar3 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1d58) + 0x5c))
                          ((int *)**(undefined4 **)((int)this + 0x1d58),1,&local_14,&param_1,param_1
                           ,(int)this + 0x1f10,&DAT_1005fc48,0);
      }
      *(uint *)((int)this + 0x1e88) = local_1c;
      *(int *)((int)this + 0x1e8c) = local_18;
      local_1c = uVar3;
    }
    else {
      if (*(int *)((int)this + 0x1f68) == 0) goto LAB_1001e938;
      (**(code **)(*(int *)**(undefined4 **)((int)this + 0x1d58) + 0x60))
                ((int *)**(undefined4 **)((int)this + 0x1d58),1,local_14,
                 *(undefined4 *)((int)this + 0x1f30),0);
      *(uint *)((int)this + 0x1e88) = local_1c;
      *(int *)((int)this + 0x1e8c) = local_18;
    }
    uVar5 = (uint)bStack0000000b;
    uVar3 = local_1c;
  }
LAB_1001e938:
  *(byte *)((int)this + 0x1d39) = *(byte *)((int)this + 0x1d39) & ((byte)uVar5 ^ 1);
  return CONCAT31((int3)(uVar3 >> 8),(byte)uVar5);
}

