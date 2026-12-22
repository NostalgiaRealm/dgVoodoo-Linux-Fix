/*
 * FUN_18003bf80 at 18003bf80
 * undefined __fastcall FUN_18003bf80(ushort * param_1, ushort param_2)
 * Address ranges: 18003bf80-18003c249
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003bf80(ushort *param_1,ushort param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  ulonglong uVar8;
  ushort uVar9;
  int *in_stack_00000038;
  longlong *in_stack_00000040;
  
  uVar5 = FUN_1800398c4((longlong)in_stack_00000038,*param_1,param_1[1],param_1[2],param_1[3],7,
                        '\x01');
  FUN_18003929c((longlong)in_stack_00000038,(uint)uVar5,7);
  if ((param_2 & 0xf0) == 0) {
    uVar9 = param_2 | 0x2000;
  }
  else {
    FUN_18003b674(in_stack_00000038,in_stack_00000040,param_2,0xa4,uVar5,uVar5,7,0.01,'\x01');
    uVar9 = uVar5;
  }
  uVar6 = uVar5;
  if (uVar5 == 0) {
    uVar6 = FUN_1800398c4((longlong)in_stack_00000038,0,0,0,0,7,'\0');
  }
  uVar7 = (uint)uVar6;
  FUN_18003929c((longlong)in_stack_00000038,uVar7,7);
  bVar4 = FUN_180039a10((longlong)in_stack_00000038,uVar7,0xa4);
  FUN_1800393bc(in_stack_00000038,0,uVar9,bVar4,0,'\x01');
  bVar4 = FUN_180039a10((longlong)in_stack_00000038,uVar7,0xe4);
  uVar7 = FUN_180053014(in_stack_00000038,(uint *)(in_stack_00000038 + 0x60),
                        (ulonglong)(uint)in_stack_00000038[0x14],0x40,bVar4,0,0);
  puVar1 = (uint *)(in_stack_00000038 + 0x57);
  puVar2 = (uint *)(in_stack_00000038 + 0x4f);
  puVar3 = (uint *)(in_stack_00000038 + 0x5f);
  *puVar3 = uVar7;
  FUN_1800540a4(in_stack_00000040,
                (*puVar1 + *puVar2 + uVar7) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x20,puVar2,
                puVar1,puVar3,(uint *)0x0);
  if (uVar5 == 0) {
    FUN_1800399d4((longlong)in_stack_00000038,uVar6);
  }
  FUN_18003929c((longlong)in_stack_00000038,(uint)uVar5,1);
  FUN_1800393bc(in_stack_00000038,0,uVar5,0,0,'\0');
  FUN_1800393bc(in_stack_00000038,1,uVar5,0x55,0,'\0');
  uVar7 = (*puVar3 + *puVar1 + *puVar2) * 0x1000000 + 0x1000000 & 0x7f000000 | 1;
  FUN_1800540a4(in_stack_00000040,uVar7,puVar2,puVar1,puVar3,(uint *)0x0);
  FUN_1800393bc(in_stack_00000038,1,uVar5,0xaa,0,'\0');
  uVar8 = (ulonglong)uVar7;
  FUN_1800540a4(in_stack_00000040,uVar7,puVar2,puVar1,puVar3,(uint *)0x0);
  FUN_18003980c((longlong)in_stack_00000038,uVar8,(uint)uVar5,0);
  FUN_1800540a4(in_stack_00000040,*puVar1 * 0x1000000 + 0x1000000 & 0x7f000000 | 0x4000d,puVar1,
                (uint *)0x0,(uint *)0x0,(uint *)0x0);
  FUN_1800399d4((longlong)in_stack_00000038,0);
  FUN_1800399d4((longlong)in_stack_00000038,uVar5);
  *(undefined1 *)(in_stack_00000038 + 0x2b) = 0;
  return;
}

